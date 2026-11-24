#include <stdio.h>
#include <stdlib.h>
#include "menu_principal.h"


int exibirMenuPrincipal(void) {
    int opc, sucesso;
    int c;

    do {
        system("clear || cls");

        printf("====================================\n");
        printf("    E S C O L A    E S C O L A R   \n");
        printf("====================================\n\n");
        printf("1 - Cadastrar estudante\n");
        printf("2 - Exibir estudante\n");
        printf("0 - Encerrar programa\n\n");
        printf("Escolha uma opcao: ");
        sucesso = scanf("%d", &opc);
        while ((c = getchar()) != '\n' && c != EOF);

        // Verificação de validade da entrada
        if (sucesso == 0) {
            printf("\nEntrada invalida! Por favor, insira apenas numeros.\n");
            while(getchar() != '\n');
            opc = -1;

            printf("Pressione [ENTER] para voltar...");
            getchar();
        } else {
            if (opc < 0 || opc > 2) {
                printf("\nOpcao invalida! Por favor, escolha uma opcao valida.\n");
                printf("Pressione [ENTER] para voltar...");
                while(getchar() != '\n');
                getchar();
            }
        }

    } while (opc < 0 || opc > 2);

    return opc;
}