#ifndef ALUNO_H
#define ALUNO_H

typedef enum
{
	APROVADO,
	RECUPERACAO,
	REPROVADO
} Situacao;

typedef struct
{
	int matricula;
	char nome[100];
	char curso[100];
	int idade;
	float nota1;
	float nota2;
	float media;
	Situacao situacao;

} Aluno;

float calcularMedia(float nota1, float nota2);
Situacao definirSitucao(float media);
const char *exibirSituacao(Situacao situacao);
void atualizarDesempenho(Aluno *aluno);
void exibirAluno(const Aluno *aluno);

#endif