#include <stdio.h>

struct Aluno {
    int matricula;
    char nome[100];
    float nota;
};

int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/aluno.bin", "rb");

    struct Aluno aluno;

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo.\n");

        return 1;
    } else {
        if (fread(&aluno, sizeof(struct Aluno), 1, arquivo) == 1) {
            printf("Matricula: %d\n", aluno.matricula);
            printf("Nome: %s\n", aluno.nome);
            printf("Nota: %.2f\n", aluno.nota);
        } else {
            printf("Erro ao recuperar aluno.\n");
        }

        fclose(arquivo);
        return 0;
    }
}