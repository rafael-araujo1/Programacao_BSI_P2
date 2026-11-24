#ifndef ALUNO_H
#define ALUNO_H


// DECLARAÇÔES DE MODELO
typedef enum { APROVADO, PROVA_FINAL, REPROVADO } Situacao;

typedef struct {
  char nome[100];
  char matricula[20];
  int qntd_notas;
  float *notas;
  float media;
  Situacao situacao;
} Aluno;


// DECLARAÇÔES DE FUNÇÔES
Aluno cadastrarAluno(void);
Situacao verificarSituacao(float media);
void exibirSituacao(Situacao situacao);
void exibirAluno(Aluno aluno);


#endif