#include <stdio.h>
#include <stdlib.h>
#include "menu_principal.h"
#include "equipamentos.h"

int main(void) {
    Equipamento *lista_equipamentos = NULL;
    int qntd_registros = 0, qntd_disponiveis, porcentagem_anual, anos_de_uso;
    float percentual_disponiveis;
    int opc;

    do {
        opc = exibirMenuPrincipal();
        switch (opc) {
            case 0:
                printf("Programa encerrado. Obrigado por utilizar nosso sistema :)\n");
                break;
            
            case 1:
                printf("Insira a quantidade de equipamentos que deseja cadastrar: ");
                scanf("%d", &qntd_registros);

                lista_equipamentos = cadastrarEquipamento(qntd_registros);
                break;
            
            case 2:
                if (lista_equipamentos == NULL) {
                    printf("Nenhum equipamento cadastrado.\n");
                    printf("Pressione [ENTER] para voltar...");
                    while(getchar() != '\n');
                    getchar();
                } else {
                    listarEquipamentos(lista_equipamentos, qntd_registros);
                }

                break;

            case 3:
                if (lista_equipamentos == NULL) {
                    printf("Nenhum equipamento cadastrado.\n");
                    printf("Pressione [ENTER] para voltar...");
                    while(getchar() != '\n');
                    getchar();
                } else {
                    system("cls || clear");
                    qntd_disponiveis = contarDisponiveis(lista_equipamentos, qntd_registros, 0);
                    percentual_disponiveis = ((float)qntd_disponiveis / qntd_registros) * 100;
                    printf("Total de Equipamentos disponiveis: %d\n", qntd_disponiveis);
                    printf("%.2f%% dos Equipamentos estão disponiveis.\n\n", percentual_disponiveis);
                    printf("Pressione [ENTER] para voltar...");
                    while(getchar() != '\n');
                    getchar();
                }

                break;

            case 4:
                if (lista_equipamentos == NULL) {
                    printf("Nenhum equipamento cadastrado.\n");
                    printf("Pressione [ENTER] para voltar...");
                    while(getchar() != '\n');
                    getchar();
                } else {
                    system("cls || clear");
                    printf("Insira a porcentagem anual de depreciacao: ");
                    scanf("%d", &porcentagem_anual);
                    printf("Insira a quantidade de anos de uso: ");
                    scanf("%d", &anos_de_uso);

                    system("cls || clear");
                    printf("[DEPRECICAO DOS EQUIPAMENTOS]\n\n");

                    for (int i = 0; i < qntd_registros; i++) {
                        printf("> %s\n", lista_equipamentos[i].nome);
                        printf("Valor original (R$): %.2f\n", lista_equipamentos[i].valor);
                        printf("Valor (R$) com depreciacao: %.2f\n\n", calcularDepreciacao(lista_equipamentos[i].valor, porcentagem_anual, anos_de_uso));
                    }

                    printf("Pressione [ENTER] para voltar...");
                    while(getchar() != '\n');
                    getchar();
                }

                break;
        }
    } while (opc != 0);
    
    // Liberando o espaco de memoria usado na alocacao
    free(lista_equipamentos);
    return 0;
}