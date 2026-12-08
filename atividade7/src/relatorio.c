#include <stdio.h>
#include <stdlib.h>
#include "relatorio.h"

int gerarRelatorioAcademico(const ListaAlunos *lista)
{
	if (lista->quantidade == 0)
	{
		printf("\nNenhum estudante cadastrado para gerar relatorio.\n");
		return 0;
	}

	// Aloca e inicializa com zero os 3 contadores:
	// [0] = Aprovados, [1] = Recuperacao, [2] = Reprovados
	int *contadores = (int *)calloc(3, sizeof(int));
	if (contadores == NULL)
	{
		printf("Erro critico: falha ao alocar memoria para os contadores.\n");
		return 0;
	}

	float somaMedias = 0.0f;
	float maiorMedia = lista->alunos[0].media;
	int matMaior = lista->alunos[0].matricula;
	float menorMedia = lista->alunos[0].media;
	int matMenor = lista->alunos[0].matricula;

	for (int i = 0; i < lista->quantidade; i++)
	{
		const Aluno *a = &lista->alunos[i];
		somaMedias += a->media;

		if (a->media > maiorMedia)
		{
			maiorMedia = a->media;
			matMaior = a->matricula;
		}
		if (a->media < menorMedia)
		{
			menorMedia = a->media;
			matMenor = a->matricula;
		}

		// Contabiliza usando o enum Situacao (APROVADO=0, RECUPERACAO=1, REPROVADO=2)
		if (a->situacao == APROVADO)
		{
			contadores[0]++;
		}
		else if (a->situacao == RECUPERACAO)
		{
			contadores[1]++;
		}
		else if (a->situacao == REPROVADO)
		{
			contadores[2]++;
		}
	}

	float mediaGeral = somaMedias / lista->quantidade;
	float percentualAprovacao = ((float)contadores[0] / lista->quantidade) * 100.0f;

	// Exibindo o relatorio na tela
	system("cls || clear");
	printf("[RELATORIO ACADEMICO]\n\n");
	printf("Quantidade total de estudantes : %d\n", lista->quantidade);
	printf("Media geral                    : %.2f\n", mediaGeral);
	printf("Maior media                    : %.2f (Matricula: %d)\n", maiorMedia, matMaior);
	printf("Menor media                    : %.2f (Matricula: %d)\n", menorMedia, matMenor);
	printf("Estudantes aprovados           : %d\n", contadores[0]);
	printf("Estudantes em recuperacao      : %d\n", contadores[1]);
	printf("Estudantes reprovados          : %d\n", contadores[2]);
	printf("Percentual de aprovacao        : %.2f%%\n", percentualAprovacao);

	// Gravando o relatorio em data/relatorio.txt
	FILE *arq = fopen(ARQ_RELATORIO, "w");
	if (arq == NULL)
	{
		printf("Erro ao abrir '%s' para gravar o relatorio.\n", ARQ_RELATORIO);
		free(contadores);
		return 0;
	}

	printf("[RELATORIO ACADEMICO]\n\n");
	fprintf(arq, "Quantidade total de estudantes : %d\n", lista->quantidade);
	fprintf(arq, "Media geral                    : %.2f\n", mediaGeral);
	fprintf(arq, "Maior media                    : %.2f (Matricula: %d)\n", maiorMedia, matMaior);
	fprintf(arq, "Menor media                    : %.2f (Matricula: %d)\n", menorMedia, matMenor);
	fprintf(arq, "Estudantes aprovados           : %d\n", contadores[0]);
	fprintf(arq, "Estudantes em recuperacao      : %d\n", contadores[1]);
	fprintf(arq, "Estudantes reprovados          : %d\n", contadores[2]);
	fprintf(arq, "Percentual de aprovacao        : %.2f%%\n", percentualAprovacao);

	fclose(arq);
	free(contadores);

	printf("Relatorio salvo com sucesso.\n");
	return 1;
}