#include <stdio.h>
#include "aluno.h"

float calcularMedia(float nota1, float nota2)
{
	return ((nota1 + nota2) / 2.0);
}

Situacao definirSituacao(float media)
{
	if (media >= 7.0)
	{
		return APROVADO;
	}
	else if (media >= 5.0)
	{
		return RECUPERACAO;
	}
	else
	{
		return REPROVADO;
	}
}

const char *exibirSituacao(Situacao situacao)
{
	switch (situacao)
	{
	case APROVADO:
		return "Aprovado(a)";
	case RECUPERACAO:
		return "Recuperacao";
	case REPROVADO:
		return "Reprovado(a)";
	default:
		return "Desconhecido";
	}
}

void atualizarDesempenho(Aluno *aluno)
{
	aluno->media = calcularMedia(aluno->nota1, aluno->nota2);
	aluno->situacao = definirSituacao(aluno->media);
}

void exibirAluno(const Aluno *aluno)
{
	printf("Nome: %s  |  Matricula: %d\n", aluno->nome, aluno->matricula);
	printf("- Curso: %s\n", aluno->curso);
	printf("- Idade: %d\n", aluno->idade);
	printf("- Nota 1: %.2f  |  Nota 2: %.2f  |  Media: %.2f\n",
		   aluno->nota1, aluno->nota2, aluno->media);
	printf("- Situacao: %s\n", exibirSituacao(aluno->situacao));
}