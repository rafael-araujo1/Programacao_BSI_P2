#include <stdio.h>
#include <stdlib.h>
#include "menu_principal.h"


int exibirMenuPrincipal(void) {
    int opc, sucesso;

    do {
        system("clear || cls");

        printf("=======================================================\n");
        printf("    C O N T R O L E   D E   E Q U I P A M E N T O S\n");
        printf("=======================================================\n\n");
        printf("1 - Cadastrar equipamentos\n");
        printf("2 - Listar equipamentos\n");
        printf("3 - Contar equipamentos disponiveis\n");
        printf("4 - Calcular depreciacao dos equipamentos\n");
        printf("0 - Encerrar programa\n\n");
        printf("Escolha uma opcao: ");
        sucesso = scanf("%d", &opc);

        // Verificação de validade da entrada
        if (sucesso == 0) {
            printf("\nEntrada invalida! Por favor, insira apenas numeros.\n");
            while(getchar() != '\n');
            opc = -1;

            printf("Pressione [ENTER] para voltar...");
            getchar();
        } else {
            if (opc < 0 || opc > 4) {
                printf("\nOpcao invalida! Por favor, escolha uma opcao valida.\n");
                printf("Pressione [ENTER] para voltar...");
                while(getchar() != '\n');
                getchar();
            }
        }

    } while (opc < 0 || opc > 4);

    return opc;
}