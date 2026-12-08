#ifndef CADASTRO_H
#define CADASTRO_H

#include "aluno.h"

#define CAPACIDADE_INICIAL 5

typedef struct
{
	Aluno *alunos;
	int quantidade;
	int capacidade;

} ListaAlunos;

// Declaracoes de Funcoes

// Gerenciamento de memoria
int inicializarLista(ListaAlunos *lista);
int redimensionarLista(ListaAlunos *lista, int novaCapacidade);
void liberarLista(ListaAlunos *lista);

// Operacoes de cadastro
int buscarIndicePorMatricula(const ListaAlunos *lista, int matricula);
void cadastrarEstudante(ListaAlunos *lista);
void listarEstudantes(const ListaAlunos *lista);
void buscarEstudante(const ListaAlunos *lista);
void atualizarEstudante(ListaAlunos *lista);
void removerEstudante(ListaAlunos *lista);

#endif