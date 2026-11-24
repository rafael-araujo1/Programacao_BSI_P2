#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "aluno.h"
#include "notas.h"
#include "menu_principal.h"

int main(void) {
  int opc;
  Aluno aluno = {0};
  bool aluno_cadastrado = false; // Flag para a existência de um aluno cadastrado

  do {
    opc = exibirMenuPrincipal();
    switch (opc) {
      case 0:
        printf("Programa encerrado. Obrigado por utilizar os nosso servicos! :)");
        break;

      case 1:
        free(aluno.notas); // Evitar memory leak por causa das notas caso já haja um aluno cadastrado
        
        system("cls || clear");
        aluno = cadastrarAluno();
        aluno_cadastrado = true;
        break;

      case 2:
        system("cls || clear");
        if (!aluno_cadastrado) {
          printf("Não há nenhum aluno cadastrado.\n");
          printf("Pressione [ENTER] para voltar...");
          while(getchar() != '\n');
        } else {
          exibirAluno(aluno);
          printf("Pressione [ENTER] para voltar...");
          while(getchar() != '\n');
        }
        break;
    }
  } while (opc != 0);

  free(aluno.notas); // Liberando o espaco alocadao para as notas do aluno
  return 0;
}
