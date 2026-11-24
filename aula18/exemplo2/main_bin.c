#include <stdio.h>

struct Aluno {
    int matricula;
    char nome[100];
    float nota;
};


int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/aluno.bin", "wb");

    struct Aluno aluno = {
        1001,
        "Carlos",
        8.5
    };

    if (arquivo == NULL) {
        printf("Erro ao criar arquivo.\n");

        return 1;
    } else {
        if (fwrite(&aluno, sizeof(struct Aluno), 1, arquivo) != 1) {
            printf("Erro ao salvar arquivo.\n");

            fclose(arquivo);
            return 1;
        }

        fclose(arquivo);
        printf("Aluno salvo com sucesso!\n");
        return 0;
    }


}