#include "funcoes.h"

int validate_number(char *str){
    int i = 0;

    while(i < strlen(str)){
        if (!isdigit(str[i]))
            return (0);
        i++;
    }
    return (1);
}

int     validate_str(char *str){
    int number = -1;

    if (!str)
        return 0;
    
    if (validate_number(str))
        number = atoi(str);
    return (number);
}