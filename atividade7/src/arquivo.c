#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "arquivo.h"

// Remove espacos extras do inicio e do fim da string ao carregar do arquivo
static void limparEspacos(char *str)
{
	char *inicio = str;
	while (*inicio == ' ' || *inicio == '\t')
	{
		inicio++;
	}
	if (inicio != str)
	{
		memmove(str, inicio, strlen(inicio) + 1);
	}

	size_t len = strlen(str);
	while (len > 0 && (str[len - 1] == ' ' || str[len - 1] == '\t' ||
					   str[len - 1] == '\r' || str[len - 1] == '\n'))
	{
		str[len - 1] = '\0';
		len--;
	}
}

int salvarDadosTexto(const ListaAlunos *lista)
{
	FILE *arq = fopen(ARQ_TXT, "w"); // Escrita padrao (para o cabecalho)

	if (arq == NULL)
	{
		printf("Erro ao abrir arquivo '%s'.\n", ARQ_TXT);
		return 0;
	}

	fprintf(arq, "| %-9s | %-30s | %-30s | %-5s | %-6s | %-6s | %-6s | %-12s |\n",
			"MATRICULA", "NOME", "CURSO", "IDADE", "NOTA 1", "NOTA 2", "MEDIA", "SITUACAO");
	fprintf(arq, "+-----------+--------------------------------+--------------------------------+-------+--------+--------+--------+--------------+\n");
	fclose(arq);

	arq = fopen(ARQ_TXT, "a"); // Modo append (para as injecoes)

	if (arq == NULL)
	{
		printf("Erro ao abrir arquivo '%s'.\n", ARQ_TXT);
		return 0;
	}

	for (int i = 0; i < lista->quantidade; i++)
	{
		const Aluno *a = &lista->alunos[i];
		int res = fprintf(arq, "| %-9d | %-30s | %-30s | %-5d | %-6.2f | %-6.2f | %-6.2f | %-12s |\n",
						  a->matricula,
						  a->nome,
						  a->curso,
						  a->idade,
						  a->nota1,
						  a->nota2,
						  a->media,
						  exibirSituacao(a->situacao));
		if (res < 0)
		{
			printf("Erro ao gravar aluno em arquivo de texto.\n");
			fclose(arq);
			return 0;
		}
	}

	fclose(arq);
	printf("Dados salvos com sucesso.\n");
	return 1;
}

int carregarDadosTexto(ListaAlunos *lista)
{
	FILE *arq = fopen(ARQ_TXT, "r");
	if (arq == NULL)
	{
		printf("Erro ao abrir arquivo '%s'.\n", ARQ_TXT);
		return 0;
	}

	char linha[512];
	lista->quantidade = 0;
	char situacaoStr[30];

	while (fgets(linha, sizeof(linha), arq) != NULL)
	{
		if (lista->quantidade == lista->capacidade)
		{
			int novaCap = (lista->capacidade > 0) ? lista->capacidade * 2 : CAPACIDADE_INICIAL;
			if (!redimensionarLista(lista, novaCap))
			{
				fclose(arq);
				return 0;
			}
		}

		Aluno temp;
		int lidos = sscanf(linha, "| %d |%99[^|]|%99[^|]| %d | %f | %f | %f |%29[^|]|",
						   &temp.matricula,
						   temp.nome,
						   temp.curso,
						   &temp.idade,
						   &temp.nota1,
						   &temp.nota2,
						   &temp.media,
						   situacaoStr);

		// Ignora automaticamente o cabecalho e a linha separadora
		if (lidos == 8)
		{
			limparEspacos(temp.nome);
			limparEspacos(temp.curso);
			atualizarDesempenho(&temp);
			lista->alunos[lista->quantidade] = temp;
			lista->quantidade++;
		}
	}

	fclose(arq);
	printf("Dados carregados com sucesso.\n");
	return 1;
}

int salvarDadosBinario(const ListaAlunos *lista)
{
	FILE *arq = fopen(ARQ_BIN, "wb");
	if (arq == NULL)
	{
		printf("Erro ao abrir arquivo '%s'.\n", ARQ_BIN);
		return 0;
	}

	if (fwrite(&lista->quantidade, sizeof(int), 1, arq) != 1)
	{
		printf("Erro ao gravar a quantidade de registros no arquivo binario.\n");
		fclose(arq);
		return 0;
	}

	if (lista->quantidade > 0)
	{
		size_t gravados = fwrite(lista->alunos, sizeof(Aluno), lista->quantidade, arq);
		if (gravados != (size_t)lista->quantidade)
		{
			printf("Erro ao gravar os registros no arquivo binario.\n");
			fclose(arq);
			return 0;
		}
	}

	fclose(arq);
	printf("Dados salvos com sucesso.\n");
	return 1;
}

int carregarDadosBinario(ListaAlunos *lista)
{
	FILE *arq = fopen(ARQ_BIN, "rb");
	if (arq == NULL)
	{
		printf("Erro ao abrir arquivo '%s'.\n", ARQ_BIN);
		return 0;
	}

	int qtdArquivo = 0;
	if (fread(&qtdArquivo, sizeof(int), 1, arq) != 1)
	{
		printf("Erro ao ler a quantidade de registros do arquivo binario.\n");
		fclose(arq);
		return 0;
	}

	if (qtdArquivo > lista->capacidade)
	{
		if (!redimensionarLista(lista, qtdArquivo))
		{
			fclose(arq);
			return 0;
		}
	}

	if (qtdArquivo > 0)
	{
		size_t lidos = fread(lista->alunos, sizeof(Aluno), qtdArquivo, arq);
		if (lidos != (size_t)qtdArquivo)
		{
			printf("Erro: numero de registros lidos (%zu) difere do esperado (%d).\n", lidos, qtdArquivo);
			fclose(arq);
			return 0;
		}
	}

	lista->quantidade = qtdArquivo;

	fclose(arq);
	printf("Dados carregados com sucesso.\n");
	return 1;
}