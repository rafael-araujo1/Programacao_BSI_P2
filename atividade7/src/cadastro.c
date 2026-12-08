#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cadastro.h"

// Funcao auxiliar para limpar o buffer do teclado
static void limparBuffer(void)
{
	int c;
	while ((c = getchar()) != '\n' && c != EOF)
		;
}

// Funcao auxiliar para ler strings com espacos
static void lerTexto(char *destino, int tamanho)
{
	if (fgets(destino, tamanho, stdin) != NULL)
	{
		destino[strcspn(destino, "\n")] = '\0';
	}
}

// Funcao auxiliar para validacao de notas de 0 a 10
static float lerNota(const char *mensagem)
{
	float nota;
	int valido;

	do
	{
		printf("%s", mensagem);
		valido = scanf("%f", &nota);
		limparBuffer();
		if (valido != 1 || nota < 0.0f || nota > 10.0f)
		{
			printf("Nota invalida! Por favor, digite um valor entre 0.0 e 10.0\n");
		}
	} while (valido != 1 || nota < 0.0f || nota > 10.0f);

	return nota;
}

int inicializarLista(ListaAlunos *lista)
{
	lista->alunos = (Aluno *)malloc(CAPACIDADE_INICIAL * sizeof(Aluno));
	if (lista->alunos == NULL)
	{
		printf("Falha ao alocar memoria inicial.\n");
		lista->quantidade = 0;
		lista->capacidade = 0;
		return 0;
	}

	lista->quantidade = 0;
	lista->capacidade = CAPACIDADE_INICIAL;
	return 1;
}

int redimensionarLista(ListaAlunos *lista, int novaCapacidade)
{
	Aluno *temp = (Aluno *)realloc(lista->alunos, novaCapacidade * sizeof(Aluno));

	if (temp == NULL)
	{
		printf("Erro ao redimensionar memoria.\n");
		return 0;
	}

	lista->alunos = temp;
	lista->capacidade = novaCapacidade;
	return 1;
}

void liberarLista(ListaAlunos *lista)
{
	free(lista->alunos);
	lista->alunos = NULL;
	lista->quantidade = 0;
	lista->capacidade = 0;
}

int buscarIndicePorMatricula(const ListaAlunos *lista, int matricula)
{
	for (int i = 0; i < lista->quantidade; i++)
	{
		if (lista->alunos[i].matricula == matricula)
		{
			return i;
		}
	}

	return -1;
}

void cadastrarEstudante(ListaAlunos *lista)
{
	// Dobra a capacidade caso o vetor esteja cheio
	if (lista->quantidade == lista->capacidade)
	{
		int novaCap = lista->capacidade * 2;
		if (!redimensionarLista(lista, novaCap))
		{
			return;
		}
		printf("Capacidade aumentada para %d estudantes.\n", novaCap);
	}

	Aluno novo_aluno;

	system("clear || cls");
	printf("[CADASTRO DE ESTUDANTE]\n\n");

	printf("Insira a matricula do(a) estudante: ");
	if (scanf("%d", &novo_aluno.matricula) != 1)
	{
		limparBuffer();
		printf("Matricula invalida.\n");
		return;
	}
	limparBuffer();

	if (buscarIndicePorMatricula(lista, novo_aluno.matricula) != -1)
	{
		printf("Erro: a matricula informada ja existe no banco de dados.\n");
		return;
	}

	printf("Insira o nome do(a) estudante: ");
	lerTexto(novo_aluno.nome, sizeof(novo_aluno.nome));

	printf("Insira o curso do(a) estudante: ");
	lerTexto(novo_aluno.curso, sizeof(novo_aluno.curso));

	printf("Insira a idade do(a) estudante: ");
	while (scanf("%d", &novo_aluno.idade) != 1 || novo_aluno.idade <= 0)
	{
		limparBuffer();
		printf("Idade invalida! Insira outra idade: ");
	}
	limparBuffer();

	novo_aluno.nota1 = lerNota("Insira a primeira nota [0.0 - 10.0]: ");
	novo_aluno.nota2 = lerNota("Insira a segunda nota [0.0 - 10.0]: ");
	atualizarDesempenho(&novo_aluno);

	lista->alunos[lista->quantidade] = novo_aluno;
	lista->quantidade++;

	printf("\nEstudante cadastrado com sucesso!\n");
}

void listarEstudantes(const ListaAlunos *lista)
{
	system("clear || cls");
	printf("[ESTUDANTES]\n\n");
	if (lista->quantidade == 0)
	{
		printf("Nenhum estudante cadastrado.\n");
		return;
	}

	for (int i = 0; i < lista->quantidade; i++)
	{
		printf("\n[%d] ", i + 1);
		exibirAluno(&lista->alunos[i]);
	}
}

void buscarEstudante(const ListaAlunos *lista)
{
	int matricula;

	system("clear || cls");
	printf("[BUSCAR ESTUDANTE]\n\n");
	printf("Insira a matricula do(a) estudante: ");
	if (scanf("%d", &matricula) != 1)
	{
		limparBuffer();
		printf("Matricula invalida.\n");
		return;
	}
	limparBuffer();

	int indice = buscarIndicePorMatricula(lista, matricula);

	if (indice == -1)
	{
		printf("Matricula nao encontrada.\n");
	}
	else
	{
		printf("\nEstudante encontrado:\n");
		exibirAluno(&lista->alunos[indice]);
	}
}

void atualizarEstudante(ListaAlunos *lista)
{
	int matricula;

	system("clear || cls");
	printf("[ATUALIZAR ESTUDANTE]\n\n");
	printf("Insira a matricula do(a) estudante: ");
	if (scanf("%d", &matricula) != 1)
	{
		limparBuffer();
		printf("Matricula invalida.\n");
		return;
	}
	limparBuffer();

	int indice = buscarIndicePorMatricula(lista, matricula);

	if (indice == -1)
	{
		printf("Estudante nao encontrado.\n");
		return;
	}

	Aluno *a = &lista->alunos[indice];
	printf("\nDados atuais:\n");
	exibirAluno(a);

	printf("\nInsira o novo nome: ");
	lerTexto(a->nome, sizeof(a->nome));

	printf("Insira o novo curso: ");
	lerTexto(a->curso, sizeof(a->curso));

	printf("Insira a nova idade: ");
	while (scanf("%d", &a->idade) != 1 || a->idade <= 0)
	{
		limparBuffer();
		printf("Idade invalida! Insira uma outra idade: ");
	}
	limparBuffer();

	a->nota1 = lerNota("Insira a nova nota 1 [0.0 - 10.0]: ");
	a->nota2 = lerNota("Insira a nova nota 2 [0.0 - 10.0]: ");

	atualizarDesempenho(a);

	printf("\nDados atualizados com sucesso!\n");
}

void removerEstudante(ListaAlunos *lista)
{
	int matricula;

	system("clear || cls");
	printf("[EXCLUIR ESTUDANTE]\n\n");
	printf("Insira a matricula do estudante a ser excluido: ");
	if (scanf("%d", &matricula) != 1)
	{
		limparBuffer();
		printf("Matricula invalida.\n");
		return;
	}
	limparBuffer();

	int indice = buscarIndicePorMatricula(lista, matricula);
	if (indice == -1)
	{
		printf("Estudante nao encontrado.\n");
		return;
	}

	// Desloca os dados posteriores uma posicao para a esquerda a partir de indice
	for (int i = indice; i < lista->quantidade - 1; i++)
	{
		lista->alunos[i] = lista->alunos[i + 1];
	}

	lista->quantidade--;

	printf("Estudante removido com sucesso!\n");
}