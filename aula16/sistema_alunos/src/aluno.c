#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "aluno.h"
#include "notas.h"


Situacao verificarSituacao(float media) {
  if (media >= 7.0) {
    return APROVADO;
  } else if (media < 7.0 && media >= 4.0) {
    return PROVA_FINAL;
  } else {
    return REPROVADO;
  }
}


Aluno cadastrarAluno(void) {
  Aluno aluno;

  printf("[CADASTRO DE ALUNO(A)]\n\n");
  printf("Insira o nome do(a) aluno(a): ");
  fgets(aluno.nome, sizeof(aluno.nome), stdin);
  aluno.nome[strcspn(aluno.nome, "\n")] = '\0'; // Removendo o [ENTER] final
  printf("Insira a matricula do(a) aluno(a): ");
  fgets(aluno.matricula, sizeof(aluno.matricula), stdin);
  aluno.matricula[strcspn(aluno.matricula, "\n")] = '\0';
  printf("Insira a quantidade de notas a ser inserida: ");
  scanf("%d", &aluno.qntd_notas);

  aluno.notas = malloc(aluno.qntd_notas * sizeof(float));
  if (aluno.notas == NULL) {
    printf("Falha na alocacao de memoria para as notas do aluno\n");
  } else {
    for (int i = 0; i < aluno.qntd_notas; i++) {
      printf("Insira a %dª nota: ", (i + 1));
      scanf("%f", &aluno.notas[i]);
    }
    aluno.media = calcularMedia(aluno.qntd_notas, aluno.notas);
    aluno.situacao = verificarSituacao(aluno.media);
  }
  
  return aluno;
}


void exibirSituacao(Situacao situacao) {
  switch (situacao) {

    case APROVADO:
      printf("- Situacao: APROVADO\n");
      break;

    case PROVA_FINAL:
      printf("- Situacao: PROVA FINAL\n");
      break;

    case REPROVADO:
      printf("- Situacao: REPROVADO\n");
      break;
  }
}

void exibirAluno(Aluno aluno) {
  printf("[DADOS DO(A) ALUNO(A)]\n\n");
  printf("- Nome: %s\n", aluno.nome);
  printf("- Matricula: %s\n", aluno.matricula);
  printf("- Notas: ");
  for (int i = 0; i < aluno.qntd_notas; i++) {
    printf("%.2f | ", aluno.notas[i]);
  }
  printf("\n- Media: %.2f\n", aluno.media);
  exibirSituacao(aluno.situacao);
}