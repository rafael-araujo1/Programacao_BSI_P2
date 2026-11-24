#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "equipamentos.h"


int definirCategoria(void) {
    int opc, sucesso;

    do {
        printf("\nCategorias: \n");
        printf("1 - Computador\n");
        printf("2 - Impressora\n");
        printf("3 - Projetor\n\n");
        printf("Escolha uma opcao: ");
        sucesso = scanf("%d", &opc);

        // Verificação de validade da entrada
        if (sucesso == 0) {
            printf("\nEntrada invalida! Por favor, insira apenas numeros.\n");
            while(getchar() != '\n');
            opc = 0;

            // printf("Pressione [ENTER] para voltar...");
            // getchar();
        } else {
            if (opc < 1 || opc > 3) {
                printf("\nOpcao invalida! Por favor, escolha uma opcao valida.\n");
                // printf("Pressione [ENTER] para voltar...");
                while(getchar() != '\n');
                // getchar();
            }
        }

    } while (opc < 1 || opc > 3);
    return (opc - 1) ;
}


int definirEstado(void) {
    int opc, sucesso;

    do {
        printf("\nEstados: \n");
        printf("1 - Disponivel\n");
        printf("2 - Em utilizacao\n");
        printf("Escolha uma opcao: ");
        sucesso = scanf("%d", &opc);

        // Verificação de validade da entrada
        if (sucesso == 0) {
            printf("\nEntrada invalida! Por favor, insira apenas numeros.\n");
            while(getchar() != '\n');
            opc = 0;

            // printf("Pressione [ENTER] para voltar...");
            // getchar();
        } else {
            if (opc < 1 || opc > 2) {
                printf("\nOpcao invalida! Por favor, escolha uma opcao valida.\n");
                // printf("Pressione [ENTER] para voltar...");
                while(getchar() != '\n');
                // getchar();
            }
        }

    } while (opc < 1 || opc > 2);
    return (opc - 1);
}


void definirInformacaoEquipamento(Equipamento *equipamento) {
    int info;

    switch(equipamento -> categoria) {
        case 0:
            printf("Insira a informacao especifica (Capacidade de memoria RAM): ");
            scanf("%d", &info);
            equipamento -> informacao_especifica.memoria = info;
            break;

        case 1:
            printf("Insira a informacao especifica (Quantidade de paginas): ");
            scanf("%d", &info);
            equipamento -> informacao_especifica.qntd_paginas = info;
            break;

        case 2:
            printf("Insira a informacao especifica (Quantidade de lumens): ");
            scanf("%d", &info);
            equipamento -> informacao_especifica.luminosidade = info;
            break;
    }
}


Equipamento *cadastrarEquipamento(int qntd_registros) {
    Equipamento *lista_equipamentos = malloc(qntd_registros * sizeof(Equipamento));
    int cont = 1;

    if (lista_equipamentos == NULL) {
        printf("Erro ao alocar memória.\n");

        return NULL;
    } else { // Cadastrando equipamento
        for (int i = 0; i < qntd_registros; i++) {

            system("cls || clear");
            printf("\n[EQUIPAMENTO %d]\n", cont);
            // Codigo
            printf("Insira o codigo do equipamento: ");
            scanf("%d", &lista_equipamentos[i].codigo);
            // Nome
            printf("Insira o nome do equipamento: ");
            scanf(" %59[^\n]", lista_equipamentos[i].nome);
            // Categoria
            lista_equipamentos[i].categoria = definirCategoria();
            // Estado
            lista_equipamentos[i].estado = definirEstado();
            // Informacoes especificas
            definirInformacaoEquipamento(&lista_equipamentos[i]);
            // Valor
            printf("Insira o valor do equipamento: ");
            scanf("%f", &lista_equipamentos[i].valor);

            cont ++;
        }

        return lista_equipamentos;
    }

}


void exibirCategoria(int categoria) {
    switch (categoria) {
        case COMPUTADOR:
            printf("Categoria: Computador\n");
            break;
        
        case IMPRESSORA:
            printf("Categoria: Impressora\n");
            break;
        
        case PROJETOR:
            printf("Categoria: Projetor\n");
            break;
        
    }
}


void exibirEstado(int estado) {
    switch (estado) {
        case DISPONIVEL:
            printf("Estado: Disponivel\n");
            break;
        
        case EM_UTILIZACAO:
            printf("Estado: Em utilizacao\n");
            break;
    }
}


void exibirInformacaoEspecifica(Informacao info, int categoria) {
    switch (categoria) {
        case COMPUTADOR:
            printf("Info. especifica: %d GB\n", info.memoria);
            break;
        
        case IMPRESSORA:
            printf("Info. especifica: %d paginas\n", info.qntd_paginas);
            break;
        
        case PROJETOR:
            printf("Info. especifica: %d lumens\n", info.luminosidade);
            break;
        
    }
}


void listarEquipamentos(Equipamento lista_equipamentos[], int qntd_registros) {
    system("cls || clear");
    for (int i = 0; i < qntd_registros; i++) {
        printf("[EQUIPAMENTO %d]\n", (i + 1));
        printf("Codigo: %d\n", lista_equipamentos[i].codigo);
        printf("Nome: %s\n", lista_equipamentos[i].nome);
        exibirCategoria(lista_equipamentos[i].categoria);
        exibirEstado(lista_equipamentos[i].estado);
        exibirInformacaoEspecifica(lista_equipamentos[i].informacao_especifica, lista_equipamentos[i].categoria);
        printf("Valor (R$): %.2f\n\n", lista_equipamentos[i].valor);
    }

    printf("Pressione [ENTER] para voltar...");
    while(getchar() != '\n');
    getchar();
}


int contarDisponiveis(Equipamento lista_equipamentos[], int qntd_registros, int posicao_atual) {
    if (posicao_atual == qntd_registros) {
        return 0;
    } else {
        if (lista_equipamentos[posicao_atual].estado == DISPONIVEL) {
            return (contarDisponiveis(lista_equipamentos, qntd_registros, (posicao_atual + 1)) + 1);
        } else {
            return contarDisponiveis(lista_equipamentos, qntd_registros, (posicao_atual + 1));
        } 
    }
}


float calcularDepreciacao(float valor_aquisicao, int porcentagem_anual, int anos_de_uso) {
    float depreciacao;

    depreciacao = valor_aquisicao * pow((1 - (((float)porcentagem_anual) / 100)), anos_de_uso);

    return depreciacao;
}