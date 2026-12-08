#ifndef RELATORIO_H
#define RELATORIO_H

#include "cadastro.h"

#define ARQ_RELATORIO "database/relatorio.txt"

// Gera o relatorio na tela e grava em data/relatorio.txt
int gerarRelatorioAcademico(const ListaAlunos *lista);

#endif