#ifndef TIPOS_H
#define TIPOS_H

#include <stdbool.h>

#define T_STR 100

typedef char string[T_STR];

typedef struct data{

    int dia;
    int mes;
    int ano;

}data_t;

typedef struct viatura{

    int codigo;
    bool status; // 0 = baixada / 1 = ativa
    string veiculo; //carro ou moto
    string modelo;
    string fabricante;
    float valor;
    data_t data_fabricacao;

}viatura_t;

typedef struct ocorrencia{

    int codigo;
    string tipo;
    bool status; //resolvida = 1 ou nao= 0
    string declarante;
    data_t data_registro; //data do registro
    int codigo_viatura_responsavel;

}ocorrencia_t;

typedef struct no_viatura{

    viatura_t viatura;
    struct no_viatura *prox;

}no_viatura_t;

typedef struct no_ocorrencia{

    ocorrencia_t ocorrencia;
    struct no_ocorrencia *prox;

}no_ocorrencia_t;

typedef struct controle_lista_viaturas{

    no_viatura_t *primeira;
    no_viatura_t *ultima;
    int qtd_viaturas;

}controle_lista_viaturas_t;

typedef struct controle_lista_ocorrencias{

    no_ocorrencia_t *primeira;
    no_ocorrencia_t *ultima;
    int qtd_ocorrencias;

}controle_lista_ocorrencias_t;


#endif