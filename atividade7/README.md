# Sobre este projeto:
Este projeto é referente a Atividade 7 da disciplina "Programação", do curso Bacharelado em Sistemas de Informação (BSI) do CERES (UFRN).  
A atividade consiste no desenvolvimento de um **Sistema de Gestão Acadêmica** em linguagem C, estruturado de forma modular com arquivos de cabeçalho (`.h`) e implementação (`.c`), aplicando alocação dinâmica de memória (`malloc`, `realloc`, `calloc` e `free`), persistência de dados em arquivos de texto e binário, além da geração de relatórios estatísticos.

# Funcionalidades
* Cadastro de estudantes com validação de matrícula única, notas entre `0.0` e `10.0`, cálculo automático de média/situação e expansão dinâmica de capacidade.
* Listagem, busca por matrícula, atualização e remoção de registros.
* Salvamento e carregamento de dados em arquivo de texto formatado (`data/alunos.txt`).
* Salvamento e carregamento de dados em arquivo binário (`data/alunos.bin`).
* Geração de relatório acadêmico com estatísticas gerais na tela e exportação para `data/relatorio.txt`.

# Estrutura do projeto
```text
.
├── bin/               # Executável gerado após a compilação
├── database/          # Arquivos de dados (alunos.txt, alunos.bin e relatorio.txt)
├── include/           # Arquivos de cabeçalho (.h)
│   ├── aluno.h
│   ├── arquivo.h
│   ├── cadastro.h
│   ├── menu_principal.h
│   └── relatorio.h
├── obj/               # Arquivos objeto (.o) intermediários
├── src/               # Código-fonte (.c)
│   ├── main/
│   │   └── main.c
│   ├── aluno.c
│   ├── arquivo.c
│   ├── cadastro.c
│   ├── menu_principal.c
│   └── relatorio.c
├── Makefile
└── README.md
```

# Como compilar?
Antes de executar o programa, certifique-se de que a pasta `database/` exista na raiz do projeto (ela é utilizada para armazenar os arquivos gerados). Para compilar e rodar, siga os passos abaixo conforme o seu sistema operacional.

### No Linux
1. Garanta que o `gcc` e o `make` estejam instalados (ex: `sudo apt install build-essential` no Ubuntu/Debian).
2. No terminal, dentro da pasta raiz do projeto, crie a pasta de dados (caso não exista) e compile:
```bash
mkdir -p database
make
```
3. Rode o programa com:
```bash
./bin/escola
```
*(Para limpar os arquivos compilados, execute `make clean`.)*

### No Windows
1. Certifique-se de ter o `gcc` (MSYS2 / MinGW) instalado e configurado no `PATH` do sistema.
2. No terminal (PowerShell ou CMD), na raiz do projeto, crie a pasta `database` (se ainda não existir) e compile usando o `Makefile`:
```powershell
mkdir database
mingw32-make
```
   Ou, se preferir compilar diretamente via `gcc`:
```powershell
mkdir bin
mkdir database
gcc -Wall -Wextra -Iinclude src/main/main.c src/menu_principal.c src/aluno.c src/cadastro.c src/arquivo.c src/relatorio.c -o bin/escola.exe
```
3. Rode o programa sempre a partir da pasta raiz do projeto com:
```powershell
.\bin\escola
```
*(Para limpar os arquivos compilados usando o Makefile, execute `mingw32-make clean`.)*

### No macOS
1. Instale as ferramentas de linha de comando da Apple (que incluem o compilador e o `make`):
```bash
xcode-select --install
```
2. No terminal, dentro da pasta raiz do projeto, crie a pasta de dados (caso não exista) e compile:
```bash
mkdir -p database
make
```
3. Rode o programa com:
```bash
./bin/escola.exe
```