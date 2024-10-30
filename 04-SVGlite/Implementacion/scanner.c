#include "scanner.h"
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include "ManejadorDeErrores.h"

Token tokenActual;
Token tokenAuxiliar;
Token proximoToken;

int tokenPeeked = 0;  // Flag para saber si se ha peekeado un token

void getNextToken(){
    char c;
    char token[100];
    int i = 0;
    State estado = INICIAL;

//Lee cada caracter y determina que estado le corresponda segun su tipo
    while((c = getchar()) != EOF){ 
    estado = INICIAL; //Cada vez que se leo un caracter quiero empezar desde el estado inicial para poder clasificar el token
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
                else if(c == EOF)
                    estado = FIN;
                else 
                    estado = ERROR;
            break;
            case KEYWORD:
                i = 0;
                while(isalpha(c)){ //Mientras siga leyendo letras
                    token[i++] = c; //Las va almacenando en el vector token
                    c = getchar(); //Lee
                }
                token[i] = '\0'; //Aca se termina la lectura y se agrega el caracter de fin a la posible palabra leida
            //Se evalua a que keyword corresponde lo que se leyo y en caso de no ser ninguna de las definidas en la espacificacion, 
            //cambia de estado al estado ERROR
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
            //Mientras siga leyendo numeros voy almacenandolos en el vector token como caracteres
                while(isdigit(c)){
                    token[i++] = c;
                    c = getchar();
                }
                token[i] = '\0'; //Termino de leer numeros y finalizo la cadena con \0
                tokenAuxiliar.value.number = atoi(token); //Convierto el numero leido a entero
                tokenAuxiliar.type = NUMBER;
                tokenActual = tokenAuxiliar;
                ungetc(c, stdin); //Devuelvo el ultimo caracter leido al buffer para que no se pierda y poder clasificar a que estado va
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
                char* cadena = malloc(1); //Para almacenar los caracteres que voy leyendo
                while((c = getchar()) != '\'' && c != EOF){ //Funciona hasta que se encuentre con la comilla de cierre o EOF
                    cadena[i++] = c;
                    char* temp = realloc(cadena, i + 1); //Para aumentar el tamaño de cadena
                    cadena = temp;
                }
                if(c == '\''){
                    cadena[i] = '\0'; //Se indica el final de la cadena
                    tokenAuxiliar.value.string = cadena;
                    tokenAuxiliar.type = STRING;
                    tokenActual = tokenAuxiliar;
                }else{ //Si el ultimo caracter leido por c no es la comilla de cierre cambia al estado ERROR
                    free(cadena); //Libera el espacio reservado para la cadena literal
                    estado = ERROR;
                }
            break;
            case ERROR:
                emitirErrorLexico("El lexema no pertenece al lenguaje SVG");
            break;
            
            case FIN:
                tokenAuxiliar.type = END_OF_FILE;
                tokenAuxiliar.value.string = EOF;
                tokenActual = tokenAuxiliar;
            break;
            default:
                emitirErrorLexico("Error lexico indefinido");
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