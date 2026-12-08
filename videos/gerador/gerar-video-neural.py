"""Substitui somente a faixa de audio do video E07, usando Edge TTS."""
import argparse
import asyncio
import re
import subprocess
import tempfile
import wave
from pathlib import Path

RATE = 24000
DURATION = 480
BASE = Path(__file__).resolve().parent
VIDEO = Path(__file__).resolve().parent.parent / "E07-Video-Educativo-IoT-na-Escola-v1.0.mp4"
SRT = BASE / 'E07-Legendas-IoT-na-Escola.srt'
OUTPUT = BASE / 'E07-Video-Educativo-IoT-na-Escola-v1.1.mp4'

def ts(s):
    h,m,sec,ms=map(int,re.split('[:,]',s))
    return h*3600+m*60+sec+ms/1000

def cues():
    entries=[]
    for block in re.split(r'\n\s*\n', SRT.read_text(encoding='utf-8-sig').strip()):
        lines=block.splitlines()
        a,b=lines[1].split(' --> ')
        entries.append((ts(a),ts(b),' '.join(lines[2:])))
    assert len(entries)==57 and entries[-1][1]<=DURATION
    assert all(a<b and (i==0 or a>=entries[i-1][1]) for i,(a,b,_) in enumerate(entries))
    return entries

def run(ff,*args):
    subprocess.run([ff,'-hide_banner','-loglevel','error','-y',*map(str,args)],check=True)

def sample_count(path):
    with wave.open(str(path),'rb') as f:
        assert (f.getframerate(),f.getnchannels(),f.getsampwidth())==(RATE,1,2)
        return f.getnframes()

def fit(ff,mp3,raw,fitted,target):
    run(ff,'-i',mp3,'-ar',RATE,'-ac',1,'-c:a','pcm_s16le',raw)
    n=sample_count(raw)
    if not n: raise RuntimeError('Trecho de voz vazio')
    # Mantem a voz natural quando cabe. Ajusta somente quando necessario,
    # com atempo (preserva o tom), sem cortar palavras.
    cap=max(1,target-int(.12*RATE))
    if n>cap:
        factor=n/cap*1.012
        filters=[]
        while factor>2:
            filters.append('atempo=2'); factor/=2
        filters.append(f'atempo={factor:.8f}')
        run(ff,'-i',raw,'-af',','.join(filters),'-ar',RATE,'-ac',1,'-c:a','pcm_s16le',fitted)
        path=fitted
        if sample_count(path)>target:
            raise RuntimeError('Trecho nao coube no intervalo; ajuste a velocidade e execute novamente.')
    else: path=raw
    with wave.open(str(path),'rb') as f: data=f.readframes(f.getnframes())
    return data+b'\0'*(target*2-len(data))

async def generate(args):
    import edge_tts
    import imageio_ffmpeg
    ff=imageio_ffmpeg.get_ffmpeg_exe()
    entries=cues()
    if not VIDEO.is_file(): raise FileNotFoundError(VIDEO)
    if args.amostra: entries=entries[:3]
    duration=entries[-1][1] if args.amostra else DURATION
    output=BASE/'E07-Amostra-Voz-Neural.mp4' if args.amostra else OUTPUT
    print('Voz:',args.voz,'| Trechos:',len(entries),flush=True)
    with tempfile.TemporaryDirectory(prefix='e07-') as temp:
        t=Path(temp); soundtrack=t/'narracao.wav'; pos=0
        with wave.open(str(soundtrack),'wb') as w:
            w.setparams((1,2,RATE,0,'NONE','not compressed'))
            for i,(start,end,text) in enumerate(entries,1):
                print(f'Gerando trecho {i}/{len(entries)}...',flush=True)
                mp3=t/'trecho.mp3'; raw=t/'raw.wav'; fitted=t/'fitted.wav'
                for attempt in range(3):
                    try:
                        mp3.unlink(missing_ok=True)
                        await edge_tts.Communicate(text,args.voz,rate=args.ritmo).save(str(mp3))
                        if not mp3.is_file() or not mp3.stat().st_size: raise RuntimeError('Audio vazio')
                        break
                    except Exception:
                        if attempt==2: raise
                        await asyncio.sleep(2*(attempt+1))
                a,b=round(start*RATE),round(end*RATE)
                w.writeframesraw(b'\0'*((a-pos)*2))
                w.writeframesraw(fit(ff,mp3,raw,fitted,b-a)); pos=b
            w.writeframesraw(b'\0'*(max(0,round(duration*RATE)-pos)*2))
        # Mantem o video original sem recodificacao. Amostra pode terminar no
        # quadro-chave mais proximo; o video integral conserva os 480 segundos.
        tempout=t/'saida.mp4'
        run(ff,'-i',VIDEO,'-i',soundtrack,'-map','0:v:0','-map','1:a:0','-c:v','copy','-c:a','aac','-b:a','128k','-af','volume=1.0','-t',f'{duration:.3f}','-movflags','+faststart',tempout)
        import shutil
        shutil.copy2(tempout,output)
    print('Arquivo gerado:',output,flush=True)

if __name__=='__main__':
    p=argparse.ArgumentParser(); p.add_argument('--amostra',action='store_true'); p.add_argument('--voz',default='pt-BR-AntonioNeural'); p.add_argument('--ritmo',default='+0%'); args=p.parse_args()
    asyncio.run(generate(args))
