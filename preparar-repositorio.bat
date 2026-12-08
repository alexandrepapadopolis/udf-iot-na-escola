@echo off
setlocal
cd /d "%~dp0"
where git >nul 2>&1 || (echo ERRO: Git nao encontrado. & exit /b 1)
where gh >nul 2>&1 || (echo ERRO: GitHub CLI nao encontrado. & exit /b 1)
if not exist README.md (echo ERRO: README.md ausente. & exit /b 1)
if not exist .gitignore (echo ERRO: .gitignore ausente. & exit /b 1)
if not exist docs\index.html (echo ERRO: pagina inicial ausente. & exit /b 1)
if not exist .git (
    git rev-parse --is-inside-work-tree >nul 2>&1
    if not errorlevel 1 (echo ERRO: pasta dentro de outro repositorio. & exit /b 1)
    git init -b main || exit /b 1
)
echo --- Remotos existentes ---
git remote -v || exit /b 1
echo --- Estado local ---
git status --short --branch || exit /b 1
echo --- Autenticacao GitHub ---
gh auth status || (echo Execute gh auth login antes da publicacao. & exit /b 1)
echo Estrutura verificada. Revise INSTALACAO.md antes do commit e push.
endlocal
