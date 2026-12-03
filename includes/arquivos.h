#ifndef ARQUIVOS_H
#define ARQUIVOS_H

#include <stdio.h>
#include "tipos.h"
#include "lista.h"

void salvar_dados_viaturas(no_viatura_t * viaturas);
void salvar_dados_ocorrencias(no_ocorrencia_t * ocorrencias):
void ler_dados_viaturas(controle_lista_viaturas_t * controle);
void ler_dados_ocorrencias(controle_lista_ocorrencias_t * controle);

#endif

