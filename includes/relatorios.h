#ifndef RELATORIOS_H
#define RELATORIOS_H

#include <stdio.h>
#include "tipos.h"

int mostrar_dado(); // usa um valor numerico para definir qual o tipo de amostragem (tela ou arquivo CSV)

//Amostragem de dados de viaturas
void mostrar_dado_viatura_tela(viatura_t viatura);
void mostrar_dado_viatura_csv(viatura_t viatura, FILE *fp);
void listar_viaturas(no_viatura_t * lista);

//Amostragem de dados de ocorrencias
void mostrar_dado_ocorrencia_tela(ocorrencia_t ocorrencia);
void mostrar_dado_ocorrencia_csv(ocorrencia_t ocorrencia, FILE *fp);
void listar_ocorrencias(no_ocorrencia_t * lista);


#endif