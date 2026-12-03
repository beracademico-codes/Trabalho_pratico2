#define ARQ_VIATURAS "../arquivos/viaturas.bin"
#define ARQ_OCORRENCIAS "../arquivos/ocorrencias.bin"

#include <stdio.h>
#include "../includes/arquivos.h"

void salvar_dados_viaturas(no_viatura_t * viaturas){

    FILE *fp = NULL;

    fp = open(ARQ_VIATURAS,'wb');

    if(!fp) return;

    while(viatura){
        fwrite(&viaturas -> viatura, sizeof(viatura_t), 1, fp);
        viatura = viatura->prox;
    }

    fp = close();
}

void salvar_dados_ocorrencias(no_ocorrencia_t * ocorrencias){

    FILE *fp = NULL;

    fp = open(ARQ_OCORRENCIAS,'wb');

    if(!fp) return;

    while(ocorrencia){
        fwrite(&ocorrencias -> ocorrencia, sizeof(ocorrencia_t), 1, fp);
        ocorrencia = ocorrencia->prox;
    }

    fp = close();
}

void ler_dados_viaturas(controle_lista_viaturas_t * controle){


}

void ler_dados_ocorrencias(controle_lista_ocorrencias_t * controle){


}