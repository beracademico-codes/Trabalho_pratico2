//pendencias:
//permanencia de dados em binario (terminar arquivos.c)/adicionar o salvamento de qtd
//funcoe de consultas e alteracao
//uma das funcoes deve ser recursiva
//exportacao de dados
//chamar tudo no main

#include "../includes/tipos.h"
#include "../includes/menus.h"
#include "../includes/listas.h"
#include "../includes/relatorios.h"
#include "../includes/utils.h"

int main(){

    int menu, sub_menu;

    controle_lista_viaturas_t lista_viaturas;
    controle_lista_ocorrencias_t lista_ocorrencias;

    inicializar_lista_viaturas(&lista_viaturas);
    inicializar_lista_ocorrencias(&lista_ocorrencias);

    do{

        menu = menu_principal();

        switch(menu){

            case 1: //CADASTRO DE FROTA
                do{
                    sub_menu = menu_viaturas();
                    switch(sub_menu){
                        
                        case 1: //INCLUIR NOVA VIATURA(PELO FIM)
                            colocar_no_lista_viaturas(&lista_viaturas, novo_no_viatura(nova_viatura(&lista_viaturas.qtd_viaturas)));
                        break;

                        case 2://LISTAR TODAS AS VIATURAS
                            listar_viaturas(selecionar_amostragem_de_dado_viatura(),lista_viaturas.primeira);
                        break;

                        case 3://LISTAR VIATURAS ATIVAS

                        break;

                        case 4://LISTAR VIATURAS POR MODELO

                        break;

                        case 5://DAR BAIXA EM UMA VIATURA

                        break;

                        case 6://CONSULTA VIATURA PELO CODIGO

                        break;

                    }
                }while(sub_menu != 0);
            break; //FIM MENU VIATURAS 1

            case 2://MENU DE OCORRENCIAS
             do{
                sub_menu = menu_ocorrencias();
                switch(sub_menu){
                    
                    case 1: // INCLUIR NOVA OCORRENCIA(PELO FIM)
                        colocar_no_lista_ocorrencias(&lista_ocorrencias, novo_no_ocorrencia(nova_ocorrencia(&lista_ocorrencias.qtd_ocorrencias)));
                    break;

                    case 2: // LISTAR TODAS AS OCORRENCIAS
                        listar_ocorrencias(selecionar_amostragem_de_dado_ocorrencia(),lista_ocorrencias.primeira);
                    break;

                    case 3: //LISTAR OCORRENCIAS ATENDIDAS

                    break;

                    case 4: //LISTAR OCORRENCIAS PENDENTES

                    break;

                    case 5: //CONSULTAR OCORRENCIA POR CODIGO

                    break;

                    case 6: //CONSULTAR OCORRENCIA POR TIPO

                    break;
                }
            }while(sub_menu != 0);
            break; //FIM MENU OCORRENCIAS
            
            case 3: //ATENDIMENTO DE OCORRENCIAS
                do{
                sub_menu = menu_atendimento();
                switch(sub_menu){
                    
                    case 1: // ATENDER UMA OCORRENCIA PENDENTE
                        
                    break;

                    case 2: // LISTAR OCORRENCIAS ATENDIDAS POR VIATURA

                    break;

                    case 3: //LISTAR OCORRENCIAS ATENDIDAS POR TIPO

                    break;

                    case 4: //LISTAR OCORRENCIAS ATENDIDAS POR INTERVALO

                    break;

                    }
                }while(sub_menu != 0);


        }


    }while(menu != 0);


    


    return 0;
}