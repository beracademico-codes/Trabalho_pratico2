#ifndef LISTAS_H
#define LISTAS_H

#include "tipos.h"
#include "utils.h"

void inicializar_lista_viaturas(controle_lista_viaturas_t *viaturas);
void inicializar_lista_ocorrencias(controle_lista_ocorrencias_t *ocorrencias);

//criar elementeos viatura
viatura_t nova_viatura(int *viaturas_totais);
no_viatura_t *novo_no_viatura(viatura_t viatura);
void colocar_no_lista_viaturas(controle_lista_viaturas_t *controle_viaturas, no_viatura_t *no_viatura);


//criar elementos ocorrencia
ocorrencia_t nova_ocorrencia(int *ocorrencias_totais);
no_ocorrencia_t *novo_no_ocorrencia(ocorrencia_t ocorrencia);
void colocar_no_lista_ocorrencias(controle_lista_ocorrencias_t *controle_ocorrencias, no_ocorrencia_t *no_ocorrencia);

#endif