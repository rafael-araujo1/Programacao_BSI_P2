#include <stdio.h>

int main(void) {
    FILE *arquivo;
    arquivo = fopen("database/numero.bin", "wb");

    int numero = 1234;

    if (arquivo == NULL) {
        printf("Erro ao criar arquivo.\n");

        return 1;
    } else {
        if (fwrite(&numero, sizeof(int), 1, arquivo) != 1) {
            printf("Erro ao escrever dados.\n");
            
            fclose(arquivo);
            return 1;

        }


        fclose(arquivo);
        printf("Numero armazenado com sucesso!\n");
        return 0;
    }
}