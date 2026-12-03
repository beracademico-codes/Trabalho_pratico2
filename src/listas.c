#include <stdlib.h>
#include <stdio.h>

#include "../includes/listas.h"
#include "../includes/utils.h"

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

viatura_t nova_viatura(int *viaturas_totais){ // parametro controle_lista_viatura.qtd_viaturas
   
    viatura_t viatura;

    *viaturas_totais = *viaturas_totais + 1;
    viatura.codigo = *viaturas_totais;
    printf("O codigo da viatura sera: %i\n", viatura.codigo);
    viatura.status = 1;

    printf("Seu status inicial sera definico como ativa\n");

    printf("Qual tipo de veiculo?\n");
    fgets(viatura.veiculo, T_STR, stdin);
    formatar_maiusculo(viatura.veiculo);
    formatar_remover_enter(viatura.veiculo);

    printf("Qual o modelo do veiculo?\n");
    fgets(viatura.modelo, T_STR, stdin);
    formatar_maiusculo(viatura.modelo);
    formatar_remover_enter(viatura.modelo);

    printf("Qual o fabricante do veiculo?\n");
    fgets(viatura.fabricante, T_STR, stdin);
    formatar_maiusculo(viatura.fabricante);
    formatar_remover_enter(viatura.fabricante);

    printf("Qual o valor do veiculo?\n");
    scanf("%f", &viatura.valor);
    getchar();

    printf("Qual a data de fabricacao?(formato: dia/mes/ano)\n");
    scanf("%i/%i/%i", &viatura.data_fabricacao.dia, &viatura.data_fabricacao.mes, &viatura.data_fabricacao.ano);
    getchar();

    printf("Nova viatura criada!\n");

    return viatura;
    
}

ocorrencia_t nova_ocorrencia(int *ocorrencias_totais){
    
    ocorrencia_t ocorrencia;

    *ocorrencias_totais = *ocorrencias_totais + 1;
    ocorrencia.codigo = *ocorrencias_totais;
    printf("\nO codigo da ocorrencia sera: %i\n", ocorrencia.codigo);
    
    printf("Qual o tipo da ocorrencia?(ex. furto,assassinato...)\n");
    fgets(ocorrencia.tipo, T_STR, stdin);
    formatar_maiusculo(ocorrencia.tipo);
    formatar_remover_enter(ocorrencia.tipo);

    printf("O status sera definido como pendente\n");
    ocorrencia.status = 0;

    printf("Quem e o declarante da ocorrencia?\n");
    fgets(ocorrencia.declarante, T_STR, stdin);
    formatar_maiusculo(ocorrencia.declarante);
    formatar_remover_enter(ocorrencia.declarante);

    printf("Qual a data do registro?\n");
    scanf("%i/%i/%i", &ocorrencia.data_registro.dia, &ocorrencia.data_registro.mes, &ocorrencia.data_registro.ano);
    getchar();

    printf("Viatura responsavel por enquanto sera indefinida.\n");
    ocorrencia.codigo_viatura_responsavel = 0;

    printf("ocorrencia salva!\n");

    return ocorrencia;

}

no_viatura_t *novo_no_viatura(viatura_t viatura){

    no_viatura_t * no_viatura = NULL;
    
    no_viatura = malloc(sizeof(no_viatura_t));

    no_viatura -> viatura = viatura;
    no_viatura -> prox = NULL;

    printf("viatura pronta para lista de dados!\n");

    return no_viatura;

}

no_ocorrencia_t *novo_no_ocorrencia(ocorrencia_t ocorrencia){

    no_ocorrencia_t * no_ocorrencia = NULL;
    
    no_ocorrencia = malloc(sizeof(no_ocorrencia_t));

    no_ocorrencia -> ocorrencia = ocorrencia;
    no_ocorrencia -> prox = NULL;

    printf("ocorrencia pronta para lista de dados!\n");

    return no_ocorrencia;

}

void colocar_no_lista_viaturas(controle_lista_viaturas_t *controle_viaturas, no_viatura_t *no_viatura){

    if(!controle_viaturas->primeira && !controle_viaturas->ultima ){
        controle_viaturas->primeira = no_viatura;
        controle_viaturas -> ultima = no_viatura;
    }
    else{
        controle_viaturas->primeira->prox = no_viatura;
        controle_viaturas->ultima = no_viatura;
    }

    printf("lista atualizada com nova viatura.\n");

}

void colocar_no_lista_ocorrencias(controle_lista_ocorrencias_t *controle_ocorrencias, no_ocorrencia_t *no_ocorrencia){

    if(!controle_ocorrencias->primeira && !controle_ocorrencias->ultima ){
        controle_ocorrencias->primeira = no_ocorrencia;
        controle_ocorrencias -> ultima = no_ocorrencia;
    }
    else{
        controle_ocorrencias->primeira->prox = no_ocorrencia;
        controle_ocorrencias->ultima = no_ocorrencia;
    }

    printf("lista atualizada com nova ocorrencia.\n");

}