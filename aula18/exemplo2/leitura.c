#include <stdio.h>

int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/aluno.txt", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo");

        return 1;
    } else {
        printf("Arquivo aberto com sucesso!\n");

        fclose(arquivo);
        return 0;
    }
}