#include <stdio.h>

struct Aluno {
    int matricula;
    char nome[100];
    float nota;
};

int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/aluno.txt", "w");

    struct Aluno aluno = {
        1001,
        "Carlos",
        8.5
    };

    if (arquivo == NULL) {
        printf("Erro ao criar arquivo.\n");

        return 1;
    } else {
        if (fprintf(arquivo, "%d;%s;%.2f\n",
            aluno.matricula, aluno.nome, aluno.nota) < 0) {
                printf("Erro ao salvar aluno.\n");

                fclose(arquivo);
                return 1;
            }

        fclose(arquivo);
        printf("Aluno salvo com sucesso!\n");

        return 0;
    }
}