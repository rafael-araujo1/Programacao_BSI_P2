#include <stdio.h>
#include "menu_principal.h"
#include "aluno.h"
#include "cadastro.h"

int main(void)
{
	int opc;
	ListaAlunos lista;

	inicializarLista(&lista);

	do
	{
		opc = exibirMenuPrincipal();
		executarOpcao(opc, &lista);
	} while (opc != 0);

	liberarLista(&lista);
	return 0;
}