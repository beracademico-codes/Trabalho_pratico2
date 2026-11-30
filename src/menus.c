#include <stdio.h>

#include "../includes/menus.h"

int menu_principal(){

    int menu;

    printf("\nQual menu gostaria de acessar?\n");
    printf("1. Cadastro de frota.........;\n");
    printf("2. Cadastro de ocorrencias...;\n");
    printf("3. Atendimento de ocorrencia.;\n");
    printf("4. Exportacao de dados.......;\n");
    printf("0. Encerrar o programa.......;\n");
    scanf("%i", &menu);
    getchar();

    return menu;

}
int menu_viaturas(){

    int selecao;
    
    printf("\nCADASTRO DE FROTA:\n");
    printf("Escolha uma operacao:\n");
    printf("1. Incluir nova viatura............;\n");
    printf("2. Listar todas as viaturas........;\n");
    printf("3. Listar viaturas ativas..........;\n");
    printf("4. Listar viaturas por modelo......;\n");
    printf("5. Dar baixa em uma viatura........;\n");
    printf("6. Consultar viatura pelo codigo...;\n");
    printf("0. Sair dos cadastros..............;\n");

    scanf("%i", &selecao);
    getchar();

    return selecao;

}
int menu_ocorrencias(){

    int selecao;

    printf("\nCADASTRO DE OCORRENCIAS:\n");
    printf("Escolha uma operacao:\n");
    printf("1. Incluir nova ocorrencia............;\n");
    printf("2. Listar todas as ocorrencias........;\n");
    printf("3. Listar ocorrencias atendidas.......;\n");
    printf("4. Listar Ocorrencias pendentes.......;\n");
    printf("5. Consultar ocorrencia pelo codigo...;\n");
    printf("6. Consultar ocorrencia por tipo......;\n");
    printf("0. Sair das ocorrencias...............;\n");

    scanf("%i", &selecao);
    getchar();

    return selecao;
}

int menu_atendimento(){

    int selecao;

    printf("\nATENDIMENTO DE OCORRENCIAS:\n");
    printf("Escolha uma operacao:\n");
    printf("1. Atender uma ocorrencia pendente......................;\n");
    printf("2. Listar ocorrencias atendidas por viatura.............;\n");
    printf("3. Listar ocorrencias atendidas por tipo................;\n");
    printf("4. Listar ocorrencias atendidas por intervalo de data...;\n");
    printf("0. Sair dos atendimentos................................;\n");

    scanf("%i", &selecao);
    getchar();

    return selecao;

}

int menu_exportacao_de_dados(){

    int selecao;

    printf("\nEXPORTACAO DE DADOS:\n");
    printf("1.Exportar para .txt\n");
    printf("2.Exportar para .csv\n");
    printf("3.Exportar para .html\n");
    printf("0.Retornar\n");

    scanf("%i", &selecao);
    getchar();

    return selecao;
    
}

