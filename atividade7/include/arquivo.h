#ifndef ARQUIVO_H
#define ARQUIVO_H

#include "cadastro.h"

#define ARQ_TXT "database/alunos.txt"
#define ARQ_BIN "database/alunos.bin"

// Arquivo de texto
int salvarDadosTexto(const ListaAlunos *lista);
int carregarDadosTexto(ListaAlunos *lista);

// Arquivo binario
int salvarDadosBinario(const ListaAlunos *lista);
int carregarDadosBinario(ListaAlunos *lista);

#endif