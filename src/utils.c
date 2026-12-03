#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "../includes/utils.h"

void formatar_maiusculo(char *str){

    for(int i = 0; i < strlen(str); i++){

        *(str+i) = toupper(*(str+i));

    }

}

void formatar_remover_enter(char *str){

    *(str+strlen(str)-1) = '\0';

}