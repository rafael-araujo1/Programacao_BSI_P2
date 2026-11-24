#include <stdio.h>

int main (void) {
    FILE *arquivo;
    arquivo = fopen("database/mensagem.txt", "w");
    char nome[50];

    if (arquivo == NULL) {
        printf("Erro ao criar o arquivo.\n");

        return 1;
    } else {
        fprintf(arquivo, "Olá, mundo!\n");
        fprintf(arquivo, "Aprendendo arquivos em C.\n");
        
        printf("Insira o seu nome: ");
        
        fgets(nome, sizeof(nome), stdin);
        fprintf(arquivo, "Seu nome é %s\n", nome);

        fclose(arquivo);
        return 0;
    }
}