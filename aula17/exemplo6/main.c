#include <stdio.h>

int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/frases.txt", "w");

    char nome[100];

    if (arquivo == NULL) {

        printf("Erro\n");
        
        return 1;
    } else {

        printf("Insira o seu nome: ");
        scanf("%99[^\n]", nome);
        fputs(("%s\n", nome), arquivo);
        // fputs("Primeira linha.\n", arquivo);
        // fputs("Segunda linha.\n", arquivo);
        // fputs("Terceira linha.\n", arquivo);


        fclose(arquivo);
        return 0;
    }
    
}