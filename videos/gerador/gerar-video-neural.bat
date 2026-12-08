@echo off
setlocal
cd /d "%~dp0"
where py >nul 2>&1
if errorlevel 1 (
    set "PYTHON=python"
) else (
    set "PYTHON=py -3"
)
%PYTHON% --version
if errorlevel 1 goto erro
%PYTHON% -m pip install --upgrade edge-tts imageio-ffmpeg
if errorlevel 1 goto erro
%PYTHON% gerar-video-neural.py %*
if errorlevel 1 goto erro
pause
exit /b 0
:erro
echo Falha na geracao. Confira as mensagens acima e a conexao com a internet.
pause
exit /b 1
