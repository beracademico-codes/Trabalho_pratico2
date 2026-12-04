#include <stdio.h>

#include "../includes/utils.h"
#include "../includes/relatorios.h"

void teste_file_open(FILE * fp){ //testa no final das funcoes se o FILE aberto e stdout ou nao

    if(fp != stdout)fclose(fp);

}

FILE * selecionar_amostragem_de_dado_viatura(){

    int opc;
    FILE * fp = NULL;

    printf("\nComo gostaria o relatorio para os dados?\n");
    printf("1. Na tela do terminal.\n");
    printf("2. Exportar resultados para CSV.\n");
    printf("0. Sair da operacao.\n");
    scanf("%i", &opc);
    getchar();

    if(opc == 1)return stdout;
    if(opc == 2){
        
        fp = fopen("./arquivos/viatura_ultimo_relatorio.csv", "w");

        if(!fp){
            printf("Caminho nao encontrado, crie a pasta 'arquivos' no diretorio do programa");
            return fp;
        }

        printf("relatorio sera exportado no caminho ./arquivos/viatura_ultimo_relatorio.csv.\n");

        fprintf(fp, "ID viatura; status; tipo; modelo;fabricante; valor; montagem\n");

        return fp;

        //adicionar caminho ./arquivos/
    }
    printf("\nOperacao cancelada...\n");
    return fp;

}

FILE * selecionar_amostragem_de_dado_ocorrencia(){

    int opc;
    FILE * fp = NULL;

    printf("\nComo gostaria o relatorio para os dados?\n");
    printf("1. Na tela do terminal.\n");
    printf("2. Exportar resultados para CSV.\n");
    printf("0. Sair da operacao.\n");
    scanf("%i", &opc);
    getchar();

    if(opc == 1)return stdout;
    if(opc == 2){
        
        fp = fopen("./arquivos/ocorrencia_ultimo_relatorio.csv", "w");

        if(!fp){
            printf("Caminho nao encontrado, crie a pasta 'arquivos' no diretorio do programa");
            return fp;
        }

        printf("relatorio sera exportado no caminho ./arquivos/ocorrencia_ultimo_relatorio.csv.\n");

        fprintf(fp,"ID ocorrencia; tipo; declarante; estado; ID responsavel; Data cadastro\n");

        return fp;

        //adicionar caminho ./arquivos/
    }
    printf("\nOperacao cancelada...\n");
    return fp;

}


//Amostragem de dados de viaturas
void mostrar_dado_viatura(FILE *fp, viatura_t viatura){

    if(fp == stdout){
        fprintf(fp, "\ncodigo da viatura: %i\n", viatura.codigo);
        fprintf(fp, "status da viatura(1 = ativa, 0 = baixada): %i\n", viatura.status);
        fprintf(fp, "tipo de veiculo: %s\n", viatura.veiculo);
        fprintf(fp, "modelo do veiculo: %s\n", viatura.modelo);
        fprintf(fp, "nome do fabricante: %s\n", viatura.fabricante);
        fprintf(fp, "valor da viatura: %.2f\n", viatura.valor);
        fprintf(fp, "ano de fabricacao: %i/%i/%i\n", viatura.data_fabricacao.dia, viatura.data_fabricacao.mes, viatura.data_fabricacao.ano);
    }
    else{

        fprintf(fp, "%i;", viatura.codigo);
        fprintf(fp, "%i;", viatura.status);
        fprintf(fp, "%s;", viatura.veiculo);
        fprintf(fp, "%s;", viatura.modelo);
        fprintf(fp, "%s;", viatura.fabricante);
        fprintf(fp, "%.2f;", viatura.valor);
        fprintf(fp, "%i/%i/%i\n", viatura.data_fabricacao.dia, viatura.data_fabricacao.mes, viatura.data_fabricacao.ano);

    }
    
}

//Amostragem de dados de ocorrencias
void mostrar_dado_ocorrencia(FILE * fp, ocorrencia_t ocorrencia){

    if(fp == stdout){
        fprintf(fp, "\nCodigo da ocorrencia: %i\n", ocorrencia.codigo);
        fprintf(fp, "Tipo(furto, homicidio, outros): %s\n", ocorrencia.tipo);
        fprintf(fp, "Nome do declarante: %s\n", ocorrencia.declarante);
        fprintf(fp, "estado da ocorrencia(atendido = 1, pendente = 0): %i\n", ocorrencia.status);
        if(ocorrencia.codigo_viatura_responsavel == 0){

            fprintf(fp,"codigo da viatura responsavel: Nao foi designada para o atendimento ainda.\n");

        }else{
        fprintf(fp,"codigo da viatura responsavel: %i\n", ocorrencia.codigo_viatura_responsavel);
        }
        fprintf(fp,"Data da cadastro: %i/%i/%i\n", ocorrencia.data_registro.dia, ocorrencia.data_registro.mes, ocorrencia.data_registro.ano);
    }
    else{

        fprintf(fp, "%i;", ocorrencia.codigo);
        fprintf(fp, "%s;", ocorrencia.tipo);
        fprintf(fp, "%s;", ocorrencia.declarante);
        fprintf(fp, "%i;", ocorrencia.status);
        if(ocorrencia.codigo_viatura_responsavel == 0){

            fprintf(fp,"N/A;");

        }else{
        fprintf(fp,"%i;", ocorrencia.codigo_viatura_responsavel);
        }
        fprintf(fp,"%i/%i/%i\n", ocorrencia.data_registro.dia, ocorrencia.data_registro.mes, ocorrencia.data_registro.ano);

    }


}


void listar_viaturas(FILE * fp, no_viatura_t * lista){
    if(!fp)return;
    for(lista; lista != NULL; lista = lista->prox){
        mostrar_dado_viatura(fp, lista->viatura);
    }
    teste_file_open(fp);
}

void listar_ocorrencias(FILE * fp, no_ocorrencia_t * lista){
    if(!fp)return;
    for(lista; lista != NULL; lista = lista->prox){
        mostrar_dado_ocorrencia(fp, lista->ocorrencia);
    }
    teste_file_open(fp);
}


