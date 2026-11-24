#ifndef EQUIPAMENTOS_H
#define EQUIPAMENTOS_H


// DECLARACOES

typedef enum { COMPUTADOR, IMPRESSORA, PROJETOR } Categoria;
typedef enum { DISPONIVEL, EM_UTILIZACAO } Estado;
typedef union {
    int memoria;
    int qntd_paginas;
    int luminosidade;
} Informacao;

typedef struct {
    int codigo;
    char nome[60];
    Categoria categoria;
    Estado estado;
    Informacao informacao_especifica;
    float valor;

} Equipamento;


// FUNCOES

// Cadastro
Equipamento *cadastrarEquipamento(int qntd_registros);
int definirCategoria(void);
int definirEstado(void);
void definirInformacaoEquipamento(Equipamento *equipamento);

// Listagem
void listarEquipamentos(Equipamento lista_equipamentos[], int qntd_registros);
void exibirCategoria(int categoria);
void exibirEstado(int estado);
void exibirInformacaoEspecifica(Informacao info, int categoria);

// Contagem de disponiveis
int contarDisponiveis(Equipamento lista_equipamentos[], int qntd_registros, int posicao_atual);
// Calculo de depreciacao
float calcularDepreciacao(float valor_aquisicao, int porcentagem_anual, int anos_de_uso);


#endif