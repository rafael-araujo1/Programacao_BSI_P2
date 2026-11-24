#include <stdio.h>

int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/nome.txt", "r");

    char nome[100];

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo!\n");

        return 1;
    } else {
        if (fgets(nome, sizeof(nome), arquivo) != NULL) {
            printf("Nome: %s\n", nome);
        }
        if (fgets(nome, sizeof(nome), arquivo) != NULL) {
            printf("Nome: %s\n", nome);
        }

        fclose(arquivo);
        return 0;
    }



}