# E10 – Portal educacional | v1.0

## Prévia local (sem GitHub)
1. Extraia o ZIP na raiz `E:\GitHub\udf-iot-na-escola`, preservando alterações próprias. O pacote não inclui `.git` nem documentos acadêmicos privados.
2. Abra `docs\index.html` no navegador. Opcionalmente, com Python instalado, execute na raiz `python -m http.server 8000 --directory docs` e abra `http://localhost:8000`. Interrompa com Ctrl+C.
3. Confira materiais, kits dos experimentos e vídeo. Os links são relativos a `docs`, sem dependência do nome da conta.

## Publicação futura (somente após revisão)
- Confirme autorização para publicar o material e a marca institucional, revise licenças e histórico do Git; não torne público um histórico que contenha informações privadas ou credenciais. Confira a licença do ThingSpeak.
- Revise `git status`, `git diff`, `git add -n .`; inclua apenas arquivos apropriados e confirme o remoto antes de `git push`. A publicação deve ser feita na conta correta.
- No GitHub, em Settings > Pages, selecione Deploy from a branch, branch efetivamente publicada (por exemplo `main`), pasta `/docs` e Save. Se o plano não permitir Pages privado, publique em repositório público somente após autorização; outra possibilidade é manter um repositório separado contendo apenas a pasta do portal.
- Use a URL exibida nas configurações do Pages, confira a página e registre a evidência real. Não há URL publicada nem teste online comprovado neste pacote.

## Manutenção
Atualize os arquivos canônicos na raiz e as cópias servidas em `docs/materiais` e `docs/experimentos`. Revise os links e o conteúdo a cada alteração. As cópias permitem que o Pages sirva os arquivos sem sair de `/docs`. Nunca copie `secrets.h` nem formulários preenchidos.

Referência: https://docs.github.com/en/pages/getting-started-with-github-pages/configuring-a-publishing-source-for-your-github-pages-site
