#ifndef RELATORIOS_H
#define RELATORIOS_H

#include <stdio.h>
#include "tipos.h"

FILE * selecionar_amostragem_de_dado_viatura(); // usa um ponteiro para definir qual o tipo de amostragem (tela ou arquivo CSV)
FILE * selecionar_amostragem_de_dado_ocorrencia();// so muda o nome do arquivo que salva
void teste_file_open(FILE * fp);

//Amostragem de dados de viaturas
void mostrar_dado_viatura(FILE * fp, viatura_t viatura);
void listar_viaturas(FILE * fp, no_viatura_t * lista);

//Amostragem de dados de ocorrencias
void mostrar_dado_ocorrencia(FILE * fp, ocorrencia_t ocorrencia);
void listar_ocorrencias(FILE * fp, no_ocorrencia_t * lista);


#endif