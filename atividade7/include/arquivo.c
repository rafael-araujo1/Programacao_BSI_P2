#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "arquivo.h"

int salvarDadosTexto(const ListaAlunos *lista)
{
	FILE *arq = fopen(ARQ_TXT, "w"); // Escrita padrao

	if (arq == NULL)
	{
		printf("Erro ao abrir arquivo.\n");

		return 0;
	}

	fputs("MATRICULA;NOME;CURSO;IDADE;NOTA1;NOTA2;MEDIA;SITUACAO", arq);
	fclose(arq);

	arq = fopen(ARQ_TXT, "a"); // Modo append

	if (arq == NULL)
	{
		printf("Erro ao abrir arquivo.\n");

		return 0;
	}

	for (int i = 0; i < lista->quantidade; i++)
	{
		const Aluno *a = &lista->alunos[i];
		int res = fprintf(arq, "%d;%s;%s;%d;%.2f;%.2f;%.2f;%s\n",
						  a->matricula,
						  a->nome,
						  a->curso,
						  a->idade,
						  a->nota1,
						  a->nota2,
						  a->media,
						  a->media,
						  exibirSituacao(a->situacao));
	}
}