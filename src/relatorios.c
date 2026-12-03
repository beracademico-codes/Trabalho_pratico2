#include <stdio.h>

#include "../includes/utils.h"
#include "../includes/relatorios.h"



int mostrar_dado(){

    int opc;

    printf("\nComo gostaria o relatorio para os dados?\n");
    printf("1. Na tela do terminal.");
    printf("2. Exportar resultados para CSV.");
    printf("0. Sair da operacao.");
    scanf("%i", opc);
    getchar();

    return opc;

}


//Amostragem de dados de viaturas
void mostrar_dado_viatura_tela(viatura_t viatura){

    printf("\ncodigo da viatura: %i\n", viatura.codigo);
    printf("status da viatura(1 = ativa, 0 = baixada): %i\n", viatura.status);
    printf("tipo de veiculo: %s\n", viatura.veiculo);
    printf("modelo do veiculo: %s\n", viatura.modelo);
    printf("nome do fabricante: %s\n", viatura.fabricante);
    printf("valor da viatura: %.2f\n", viatura.valor);
    printf("ano de fabricacao: %i/%i/%i\n", viatura.data_fabricacao.dia, viatura.data_fabricacao.mes, viatura.data_fabricacao.ano);
    
}

//Amostragem de dados de ocorrencias
void mostrar_dado_ocorrencia_tela(ocorrencia_t ocorrencia){

    printf("\nCodigo da ocorrencia: %i\n", ocorrencia.codigo);
    printf("Tipo(furto, homicidio, outros): %s\n", ocorrencia.tipo);
    printf("Nome do registrador: %s\n", ocorrencia.declarante);
    printf("estado da ocorrencia(atendido = 1, pendente = 0): %i\n", ocorrencia.status);
    if(ocorrencia.codigo_viatura_responsavel == 0){

        printf("codigo da viatura responsavel: Nao foi designada para o atendimento ainda.\n");

    }else{
    printf("codigo da viatura responsavel: %i\n", ocorrencia.codigo_viatura_responsavel);
    }
    printf("Data da ocorrencia: %i/%i/%i\n", ocorrencia.data_registro.dia, ocorrencia.data_registro.mes, ocorrencia.data_registro.ano);

}


void listar_viaturas(no_viatura_t * lista){

    for(lista; lista != NULL; lista = lista->prox){
        mostrar_dado_viatura_tela(lista->viatura);
    }

}

void listar_ocorrencias(no_ocorrencia_t * lista){

    for(lista; lista != NULL; lista = lista->prox){
        mostrar_dado_ocorrencia_tela(lista->ocorrencia);
    }

}


