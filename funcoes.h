#ifndef FUNCOES_H
#define FUNCOES_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Retirar as funcoes de operações matemáticas do main.c e colocar em arquivos separados.
int     validate_str(char *str);
int     validate_number(char *str);

float   adicao(float a, float b);
float   subtracao(float a, float b);
float   multiplicacao(float a, float b);
float   divisao(float a, float b);
float   percentagem(float a, float b);

#endif