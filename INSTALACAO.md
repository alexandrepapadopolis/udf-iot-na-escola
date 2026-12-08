# Instalação e publicação (Windows)
1. Extraia o conteúdo do ZIP diretamente em `E:\GitHub\udf-iot-na-escola`, sem criar uma pasta intermediária. Preserve os arquivos já existentes. Não copie documentos pessoais para o repositório.
2. Abra o Prompt de Comando e execute `cd /d E:\GitHub\udf-iot-na-escola`.
3. Execute `git --version`, `gh --version` e `gh auth status`. Se necessário: `gh auth login` e `gh auth setup-git`. Confirme a conta correta. Se o Git ainda não estiver configurado, ajuste `git config user.name` e `git config user.email` localmente após a inicialização (pode usar o e-mail noreply do GitHub).
4. Execute `preparar-repositorio.bat`. O script verifica arquivos, inicializa o Git se necessário e mostra o status; não cria commit, não faz push e não altera remotos existentes.
5. Revise os arquivos com `git status --short` e `git add -n .`. Retire qualquer dado privado, chave ou documento assinado. Se o repositório já possuir histórico ou remoto, examine `git remote -v` antes de continuar.
6. Para um repositório NOVO, sem remoto: execute `git add .`, `git diff --cached --stat`, revise `git diff --cached` e execute `git commit -m "Estrutura inicial do projeto IoT na Escola"`.
7. Execute `gh repo create udf-iot-na-escola --private --source=. --remote=origin --push`. Se o nome já existir ou houver remoto, não force a operação: confira a URL e o histórico primeiro. Para um remoto correto já configurado, publique com `git push -u origin main` se a branch for main.
8. Confira com `gh repo view --web` e `git status`.
9. O portal E10 está preparado localmente; a publicação será posterior. Consulte PUBLICAR-PORTAL.md. No GitHub Free, Pages exige repositório público. Depois da revisão de privacidade, licença e uso da marca, configure Settings > Pages > Deploy from a branch > main > /docs > Save. Não torne público o histórico contendo segredos ou documentos privados.

Referências: [GitHub CLI](https://cli.github.com/manual/gh_repo_create), [GitHub Pages](https://docs.github.com/en/pages/getting-started-with-github-pages/configuring-a-publishing-source-for-your-github-pages-site).
