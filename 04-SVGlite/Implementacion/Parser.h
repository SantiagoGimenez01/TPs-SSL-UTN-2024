#ifndef PARSER_H_INCLUDED
#define PARSER_H_INCLUDED

#include "token.h"

void parsear(int x,int y);

typedef struct 
{
    int x,
    int y,
    int base,
    int altura,
    int diametro,
    char* border[7],
    char* fill[7],
    char* text[1024]
}figura

#endif