#include "scanner.h"
#include <stdio.h>
#include <ctype.h>
#include "token.h"


Token tokenActual;
Token tokenAuxiliar;

void getNextToken(){
    char c;
    char token[100];
    int i = 0;
    State estado = INICIAL;

    while((c = getchar()) != EOF){
        switch(estado){
            case INICIAL:
                if(isspace(c))
                    estado = ESPACIO;
                else if(isalpha(c))
                    estado = KEYWORD;
                else if(isdigit(c))
                    estado = NUMBER;
                else if(c == '\'')
                    estado = CADENA;
                else if(c == ';' || c == '=')
                    estado = SIMBOLO;
                else 
                    estado = ERROR;
            break;
            case KEYWORD:
                i = 0;
                while(isalpha(c)){
                    token[i++] = c;
                    c = getchar();
                }
                token[i] = '\0';
                if(strcmp(token, "cuad") == 0){
                    tokenAuxiliar.value.keyword = "cuad";
                    tokenAuxiliar.type = KEYWORD_CUADRADO;
                    tokenActual = tokenAuxiliar;
                }
                else if(strcmp(token, "rect") == 0){
                    tokenAuxiliar.value.keyword = "rect";
                    tokenAuxiliar.type = KEYWORD_RECTANGULO;
                    tokenActual = tokenAuxiliar;                    
                }
                else if(strcmp(token, "tri") == 0){
                    tokenAuxiliar.value.keyword = "tri";
                    tokenAuxiliar.type = KEYWORD_TRIANGULO;
                    tokenActual = tokenAuxiliar;                   
                }
                else if(strcmp(token, "circ") == 0){
                    tokenAuxiliar.value.keyword = "circ";
                    tokenAuxiliar.type = KEYWORD_CIRCULO;
                    tokenActual = tokenAuxiliar;   
                }
                else if(strcmp(token, "blue") == 0){
                    tokenAuxiliar.value.keyword = "blue";
                    tokenAuxiliar.type = COLOR_BLUE;
                    tokenActual = tokenAuxiliar;
                }
                else if(strcmp(token, "yellow") == 0){
                    tokenAuxiliar.value.keyword = "yellow";
                    tokenAuxiliar.type = COLOR_YELLOW;
                    tokenActual = tokenAuxiliar;                    
                }
                else if(strcmp(token, "red") == 0){
                    tokenAuxiliar.value.keyword = "red";
                    tokenAuxiliar.type = COLOR_RED;
                    tokenActual = tokenAuxiliar;
                }
                else if(strcmp(token, "green") == 0){
                    tokenAuxiliar.value.keyword = "green";
                    tokenAuxiliar.type = COLOR_GREEN;
                    tokenActual = tokenAuxiliar;
                }
                else if(strcmp(token, "fill") == 0){
                    tokenAuxiliar.value.keyword = "fill";
                    tokenAuxiliar.type = KEYWORD_FILL;
                    tokenActual = tokenAuxiliar;
                }
                else if(strcmp(token, "border") == 0){
                    tokenAuxiliar.value.keyword = "border";
                    tokenAuxiliar.type = KEYWORD_BORDER;
                    tokenActual = tokenAuxiliar;
                }
                else if(strcmp(token, "text") == 0){
                    tokenAuxiliar.value.keyword = "text";
                    tokenAuxiliar.type = KEYWORD_TEXT;
                    tokenActual = tokenAuxiliar;
                }
                else
                    estado = ERROR;
            break;
            case ESPACIO:
            break;
            case NUMERO:
            break;
            case SIMBOLO:
            break;
            case CADENA:
            break;
            case ERROR:
            break;
            case FIN:
            break;
        }
    }

}


void match(tokenType tipo_buscado){

    getNextToken();
    
    tokenType tipoDeTokenGeneralActual;


    // Clasificamos el token actual en uno mas general

    switch(tokenActual.type) 
    {
        case KEYWORD_RECTANGULO:
        case KEYWORD_CUADRADO:
        case KEYWORD_CIRCULO:
        case KEYWORD_TRIANGULO:
            tipoDeTokenGeneralActual = FIGURA;
            break;
        case COLOR_BLUE:
        case COLOR_YELLOW:
        case COLOR_RED:
        case COLOR_GREEN:
            tipoDeTokenGeneralActual = COLOR;
            break;
        case KEYWORD_BORDER:
        case KEYWORD_FILL:
        case KEYWORD_TEXT:
        case SEMICOLON:
            tipoDeTokenGeneralActual = ATTRIBUTE_OR_SEMICOLON;
            break;
    }
    if((tokenActual.type != tipo_buscado) && (tipoDeTokenGeneralActual != tipo_buscado)){ //Si no machea el tipo de token...
        emitirErrorSintactico();
    }
    
    
}