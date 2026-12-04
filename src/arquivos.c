#define ARQ_VIATURAS "../arquivos/viaturas.bin"
#define ARQ_OCORRENCIAS "../arquivos/ocorrencias.bin"

#include <stdio.h>
#include "../includes/arquivos.h"

void salvar_dados_viaturas(no_viatura_t * viaturas){

    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS,'wb');

    if(!fp) return;

    while(viatura){
        fwrite(&viaturas -> viatura, sizeof(viatura_t), 1, fp);
        viatura = viatura->prox;
    }

    fp = fclose();
}

void salvar_dados_ocorrencias(no_ocorrencia_t * ocorrencias){

    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS,'wb');

    if(!fp) return;

    while(ocorrencia){
        fwrite(&ocorrencias -> ocorrencia, sizeof(ocorrencia_t), 1, fp);
        ocorrencia = ocorrencia->prox;
    }

    fp = fclose();
}

void ler_dados_viaturas(controle_lista_viaturas_t * controle){

    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS,'wb');

    if(!fp) return;

    viatura_t nova_viatura;
    no_viatura_t *novo_no_viatura = NULL;
    //CONTINUE AQUIIIIII
    while(!feof(fp)){
        fread(&);
        fwrite(&viaturas -> viatura, sizeof(viatura_t), 1, fp);
        viatura = viatura->prox;
    }

    fp = fclose();

}

void ler_dados_ocorrencias(controle_lista_ocorrencias_t * controle){


}