#ifndef TIPOS.H
#define TIPOS.H

#define T_STR 100 

typedef char string[T_STR];

//estrotura dos dados
typedef struct data{

    int ano;
    int mes;
    int dia;

} data_t;

typedef struct viatura{

    int codigo;
    string veiculo; //carro ou moto
    string modelo;
    string fabricante;   
    float valores;
    int situacao; // 1 e 0 (0 = baixado, 1 = ativa)
    data_t data_fabricacao;

}viatura_t;

typedef struct ocorrencia{

    int codigo;
    string tipo;
    string nome_registrador; 
    int status_ocorrencia; //(atendida = 1 ou pendente = 0)
    int codigo_viatura_responsavel;
    data_t data_cadastro;

}ocorrencia_t;

//Nos dos dados
typedef struct no_viatura{

    viatura_t dados_ocorrencias;
    struct no_viatura *prox;

}no_viatura_t;

typedef struct no_ocorrencia{

    ocorrencia_t dados_ocorrencias;
    struct no_ocorrencia *prox;

}no_ocorrencia_t;

typedef struct dados_gerais{

    no_viatura_t *primeiro_no_viaturas
    no_ocorrencia_t *primeiro_no_ocorrencias
    int qtd_ocorrencias
    int qtd_viaturas

}dados_gerais_t;


#endif