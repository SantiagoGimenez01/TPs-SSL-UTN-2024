#ifndef SCANNER_H_INCLUDED
#define SCANNER_H_INCLUDED

typedef enum{
    INICIAL,
    ESPACIO,
    KEYWORD, 
    NUMERO, 
    SIMBOLO, 
    CADENA, 
    ERROR, 
    FIN
}State;

void getNextToken(); //Obtener siguiente token

#endif