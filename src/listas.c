#include <stdlib.h>

#include "../includes/listas.h"

void inicializar_lista_viaturas(controle_lista_viaturas_t *viaturas){

    viaturas -> primeira = NULL;
    viaturas -> ultima = NULL;
    viaturas -> qtd_viaturas = 0;

}
void inicializar_lista_ocorrencias(controle_lista_ocorrencias_t *ocorrencias){

    ocorrencias -> primeira = NULL;
    ocorrencias -> ultima = NULL;
    ocorrencias -> qtd_ocorrencias = 0;

}