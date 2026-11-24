// Lendo o arquivo binário

#include <stdio.h>

int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/numero.bin", "rb");
    
    int numero;

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo.\n");

        return 1;
    } else {
        if (fread(&numero, sizeof(int), 1, arquivo) == 1) {
            printf("Numero recuperado: %d\n", numero);
        } else {
            printf("Erro ao ler o arquivo.\n");
        }
    }

    fclose(arquivo);
    return 0;
}