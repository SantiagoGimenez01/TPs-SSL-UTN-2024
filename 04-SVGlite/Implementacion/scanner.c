#include "scanner.h"
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

Token tokenActual;
Token tokenAuxiliar;
Token proximoToken;

int tokenPeeked = 0;  // Flag para saber si se ha peekeado un token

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
                    tokenAuxiliar.value.string = "cuad";
                    tokenAuxiliar.type = KEYWORD_CUADRADO;
                }
                else if(strcmp(token, "rect") == 0){
                    tokenAuxiliar.value.string = "rect";
                    tokenAuxiliar.type = KEYWORD_RECTANGULO;
                }
                else if(strcmp(token, "tri") == 0){
                    tokenAuxiliar.value.string = "tri";
                    tokenAuxiliar.type = KEYWORD_TRIANGULO;
                }
                else if(strcmp(token, "circ") == 0){
                    tokenAuxiliar.value.string = "circ";
                    tokenAuxiliar.type = KEYWORD_CIRCULO;
                }
                else if(strcmp(token, "blue") == 0){
                    tokenAuxiliar.value.string = "blue";
                    tokenAuxiliar.type = COLOR_BLUE;
                }
                else if(strcmp(token, "yellow") == 0){
                    tokenAuxiliar.value.string = "yellow";
                    tokenAuxiliar.type = COLOR_YELLOW;
                }
                else if(strcmp(token, "red") == 0){
                    tokenAuxiliar.value.string = "red";
                    tokenAuxiliar.type = COLOR_RED;
                }
                else if(strcmp(token, "green") == 0){
                    tokenAuxiliar.value.string = "green";
                    tokenAuxiliar.type = COLOR_GREEN;
                }
                else if(strcmp(token, "fill") == 0){
                    tokenAuxiliar.value.string = "fill";
                    tokenAuxiliar.type = KEYWORD_FILL;
                }
                else if(strcmp(token, "border") == 0){
                    tokenAuxiliar.value.string = "border";
                    tokenAuxiliar.type = KEYWORD_BORDER;
                }
                else if(strcmp(token, "text") == 0){
                    tokenAuxiliar.value.string = "text";
                    tokenAuxiliar.type = KEYWORD_TEXT;
                }
                else
                    estado = ERROR;

                if(estado != ERROR)
                    tokenActual = tokenAuxiliar;
            break;
            case ESPACIO:
            //Ignora todos los espacios en blanco que encuentre
                while (isspace(c)){
                    c = getchar();
                }
            //Una vez que encuentre un caracter distinto a un espacio en blanco vuelve al estado inicial para evaluarlo
                estado = INICIAL;
            break;
            case NUMERO:
                i = 0;
                while(isdigit(c)){
                    token[i++] = c;
                    c = getchar();
                }
                token[i] = '\0';
                tokenAuxiliar.value.number = atoi(token);
                tokenAuxiliar.type = NUMBER;
                tokenActual = tokenAuxiliar;
                ungetc(c, stdin);
            break;
            case SIMBOLO:
                if(c == '='){
                    tokenAuxiliar.value.string = "=";
                    tokenAuxiliar.type = ASSIGN;
                }else if(c == ';'){
                    tokenAuxiliar.value.string = ";";
                    tokenAuxiliar.type = SEMICOLON;                   
                }
            tokenActual = tokenAuxiliar;
            break;
            case CADENA:
                i = 0;
            //Uso malloc y realloc para poder almacenar caracteres sin limites y que el atributo text pueda contener infinitos caracteres
                char* cadena = malloc(1); 
                while((c = getchar()) != '\'' && c != EOF){
                    cadena[i++] = c;
                    char* temp = realloc(cadena, i + 1);
                    cadena = temp;
                }
                if(c == '\''){
                    cadena[i] = '\0';
                    tokenAuxiliar.value.string = cadena;
                    tokenAuxiliar.type = STRING;
                    tokenActual = tokenAuxiliar;
                }else{
                    free(cadena);
                    estado = ERROR;
                }
            break;
            case ERROR:
            break;
            case FIN:
            break;
        }
    }

}


void peekNextToken() {
    Token token_aux;
    if (!tokenPeeked) {  // Solo obtiene un token si no se ha peekeado ya
        token_aux = tokenActual;  // Guarda el token actual
        getNextToken();  // Obtén el siguiente token
        proximoToken = tokenActual;  // Guarda el token obtenido
        tokenActual = token_aux;  // Restaura el token actual
        tokenPeeked = 1;  // Marca que se ha peekeado
    }
    return;
}

// Implementación para consumir el token anticipado
void consumeToken() {
    if (tokenPeeked) {  
        tokenActual = proximoToken;  // Avanzamos usando el token peekeado
        tokenPeeked = 0;  // Reseteamos el flag
    } else {
        getNextToken();  // Si no hay peek, avanzamos normal
    }
}

int match(tokenType tipo_buscado) {

    peekNextToken();  // Miramos el siguiente token
    
    // Comparamos si el token coincide con el esperado
    if (proximoToken.type != tipo_buscado) {
        return 0;
    } else {
        consumeToken();  // Consumimos el token si es el correcto
        return 1;
    }
}

char* obtenerColor(){
    return tokenActual.value.string;
}

char* obtenerCadena(){
    return tokenActual.value.string;
}

int obtenerNumero(){
    return tokenActual.value.number;
}