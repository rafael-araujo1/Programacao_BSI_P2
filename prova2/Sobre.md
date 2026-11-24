# Sobre este projeto:
Este projeto é referente a uma atividade da disciplina "Programação", do curso Bacharelado em Sistemas de Informação do CERES (UFRN).  
A atividade consiste em refazer o script da prova da Unidade II da disciplina, porém, aplicando o conceito de cabeçalho dessa vez, modularizando e otimizando o script.

# Como compilar?
Para rodar, basta seguir os passos a seguir.

### No linux
1. Garanta que o gcc e o make estejam instalados (ex: ```sudo apt install build-essential``` no Ubuntu/Debian)
2. No terminal, dentro da pasta raiz do projeto, execute: ```make```
3. Rode o programa com: ```./bin/sistema```

### No Windows
1. Certifique-se de ter o gcc (MinGW) instalado e configurado no PATH do sistema
2. No terminal (PowerShell ou CMD), na raiz do projeto, crie a pasta e compile diretamente:
```
mkdir bin
gcc src/main.c src/menu_principal.c src/equipamentos.c -Iinclude -o bin/sistema.exe -lm
```
3. Rode o programa com ```.\bin\sistema.exe```

### No macOS
1. Instale as ferramentas de linha de comando da Apple (que incluem o compilador e o make): ```xcode-select --install```
2. No terminal, dentro da pasta raiz do projeto, execute: ```make```
3. Rode o programa com: ```./bin/sistema```