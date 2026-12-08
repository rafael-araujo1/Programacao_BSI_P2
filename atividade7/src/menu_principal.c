#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "menu_principal.h"
#include "aluno.h"
#include "cadastro.h"
#include "arquivo.h"
#include "relatorio.h"

int exibirMenuPrincipal(void)
{
	int opc, sucesso;
	int c;

	do
	{
		system("clear || cls");

		printf("+================================================================+\n");
		printf("|                                                                |\n");
		printf("|    S I S T E M A    D E    G E S T A O    A C A D E M I C A    |\n");
		printf("|                                                                |\n");
		printf("+================================================================+\n\n");
		printf("1  -  Cadastrar estudante\n");
		printf("2  -  Listar estudantes\n");
		printf("3  -  Buscar estudante por matricula\n");
		printf("4  -  Atualizar dados de estudante\n");
		printf("5  -  Remover estudante\n");
		printf("6  -  Salvar dados em arquivo de texto\n");
		printf("7  -  Carregar dados de arquivo de texto\n");
		printf("8  -  Salvar dados em arquivo binario\n");
		printf("9  -  Carregar dados de arquivo binario\n");
		printf("10 -  Gerar relatorio academico\n");
		printf("0  -  Encerrar programa\n\n");
		printf("Escolha uma opcao [0 - 10]: ");
		sucesso = scanf("%d", &opc);
		while ((c = getchar()) != '\n' && c != EOF)
			;

		if (sucesso == 0)
		{
			printf("\nEntrada invalida! Por favor, insira apenas numeros.\n");
			opc = -1;

			printf("Pressione [ENTER] para voltar...");
			getchar();
		}
		else
		{
			if (opc < 0 || opc > 10)
			{
				printf("\nOpcao invalida! Por favor, escolha uma opcao valida.\n");
				printf("Pressione [ENTER] para voltar...");
				getchar();
			}
		}
	} while (opc < 0 || opc > 10);

	return opc;
}

void executarOpcao(int opcao, ListaAlunos *lista)
{
	switch (opcao)
	{
	case 0:
		printf("Programa encerrado. Obrigado por utilizar os nossos servicos! :)\n");
		break;

	case 1:
		cadastrarEstudante(lista);
		break;

	case 2:
		listarEstudantes(lista);
		break;

	case 3:
		buscarEstudante(lista);
		break;

	case 4:
		atualizarEstudante(lista);
		break;

	case 5:
		removerEstudante(lista);
		break;

	case 6:
		salvarDadosTexto(lista);
		break;

	case 7:
		carregarDadosTexto(lista);
		break;

	case 8:
		salvarDadosBinario(lista);
		break;

	case 9:
		carregarDadosBinario(lista);
		break;

	case 10:
		gerarRelatorioAcademico(lista);
		break;
	}

	if (opcao != 0)
	{
		printf("\nPressione [ENTER] para voltar...");
		getchar();
	}
}