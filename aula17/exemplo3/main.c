#include <stdio.h>

int main (void) {
    FILE *arquivo;
    arquivo = fopen("database/aluno.txt", "w");
    char nome[50];
    int idade;
    float nota;

    if (arquivo == NULL) {
        printf("Erro ao criar o arquivo.\n");

        return 1;
    } else {
        fprintf(arquivo, "[ALUNO]\n\n");

        printf("Insira o seu nome: ");
        scanf("%49[^\n]", nome);
        fprintf(arquivo, "- Nome: %s\n", nome);

        printf("Insira sua idade: ");
        scanf("%d",&idade);
        fprintf(arquivo, "- Idade: %d\n", idade);

        printf("Insira a sua nota: ");
        scanf("%f", &nota);
        fprintf(arquivo, "- Nota: %.2f\n", nota);

        fclose(arquivo);
        return 0;
    }
}