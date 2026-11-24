#include <stdio.h>

int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/dados.txt", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir o aqruivo.\n");

        return 1;
    } else {
        printf("Arquivo aberto com sucesso.\n");

        fclose(arquivo);
        return 0;
    }
}