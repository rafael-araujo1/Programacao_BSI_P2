#include <stdio.h>

int main (void) {
    FILE *arquivo;
    arquivo = fopen("database/aluno.txt", "r");
    char nome[50];
    int idade;
    float nota;

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");

        return 1;
    } else {

        fscanf(arquivo, "[ALUNO]\n- Nome: %49[^\n]\n- Idade: %d\n- Nota: %f",
                nome, &idade, &nota);
        
        printf("[INFORMAÇÕES DO ALUNO SALVADAS EM ARQUIVO]\n\n");
        printf("Nome: %s\n", nome);
        printf("Idade: %d\n", idade);
        printf("Nota: %.2f\n", nota);

        fclose(arquivo);
        return 0;
    }
}