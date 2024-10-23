#ifndef PARSER_H_INCLUDED
#define PARSER_H_INCLUDED
#include <stdio.h>

#include "token.h"

typedef struct{
    char* border[10];
    char* fill[10];
    char* texto[1024];
}atributos_figura;

void parsear(FILE *in, FILE *out);

typedef struct {
    int x;
    int y;
    int diametro;
    atributos_figura atributos;
}circ;

typedef struct {
    int x;
    int y;
    int lado;
    atributos_figura atributos_figura;
}cuad;

typedef struct {
    int x;
    int y;
    int base;
    int altura;
    atributos_figura atributos_figura;
}rect;

typedef struct {
    int x;
    int y;
    int base;
    int altura;
    atributos_figura atributos_figura;
}tri;

typedef union 
{
    circ circulo;
    cuad cuadrado;
    tri triangulo;
    rect rectangulo;
}figura_a_dibujar;



#endif