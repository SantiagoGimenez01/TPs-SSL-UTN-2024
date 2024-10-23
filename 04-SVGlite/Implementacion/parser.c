#include "Parser.h"
#include "VerificadorSemantico.h"
#include "token.h"

extern Token tokenActual;
tokenType *atributos_en_uso[3];
figura_a_dibujar figura_actual;


int contador_atributos = 0;
int control_flag;


void parsear(int x,int y){

    unidadDeTraduccion();
    
}

void unidadDeTraduccion(){
    figura();
}

void figura(){

    limpiarAtributos();

    match(FIGURA);
    
    switch(tokenActual.value.keyword_value){
        case KEYWORD_CUADRADO:
            figura_cuadrado();
            break;
        case KEYWORD_CIRCULO:
            figura_circulo();
            break;
        case KEYWORD_TRIANGULO:
            figura_triangulo();
            break;
        case KEYWORD_RECTANGULO: 
            figura_rectangulo();
            break;
    }

        
}

void figura_cuadrado(){
    coordenadas();
    dimensiones_cuadrado();
    atributos();

    // emitirSvgParaRect(x , y , alto , ancho , border , fill , text);//Esto lo podriamos pasar como figura 

    return;
}

void figura_rectangulo(){
    coordenadas();
    dimensiones_rectangulo();
    atributos();

    return;
}

void figura_triangulo(){
    coordenadas();
    dimensiones_triangulo();
    atributos();

    return;
}

void figura_circulo(){
    coordenadas();
    dimensiones_circulo();
    atributos();

    return;
}

void coordenadas(){

    match(NUMBER); //Coordenada X
    char* x = tokenActual.value.number;
    match(NUMBER); //Coordenada Y
    char* y = tokenActual.value.number;

    checkInsideCanvas(x,y);

    return;
}

void dimensiones_cuadrado(){
    match(NUMBER); //Lado

    return;
}

void dimensiones_rectangulo(){
    match(NUMBER); //Base
    match(NUMBER); //Altura

    return;
}

void dimensiones_triangulo(){
    match(NUMBER); //Base
    match(NUMBER); //Altura

    return;
}

void dimensiones_circulo(){
    match(NUMBER); //Diametro

    return;
}

void atributos(){

    control_flag = 1;

    while(control_flag){
        atributo();
        if(contador_atributos > 3){
            emitirErrorSemantico(); //Error semantico, solo podemos hasta 3 atributos
            break;
        }
    }

    verificarNoRepeticionDeAtributos(atributos_en_uso);

    return;
}

void atributo(){

    //macheo que lo que se venga sea un atributo, en la variable atributo_actual estara el tipo de atributo que se encontro
    match(ATTRIBUTE_OR_SEMICOLON);

    switch(tokenActual.value.keyword_value){
        case KEYWORD_BORDER:
            contador_atributos++;
            atributos_en_uso[contador_atributos] = KEYWORD_BORDER;
            color();
            break;
        case KEYWORD_FILL:
            contador_atributos++;
            atributos_en_uso[contador_atributos] = KEYWORD_FILL;
            color();
            break;
        case KEYWORD_TEXT:
            contador_atributos++;
            atributos_en_uso[contador_atributos] = KEYWORD_TEXT;
            text();
            break;
        case SEMICOLON: //No hay atributo, ya termino la figura
            control_flag = 0;
            return;
    }

    return;
}

void color(){

    match(COLOR);

    switch(tokenActual.value.keyword_value){
        case COLOR_BLUE:
            break;
        case COLOR_YELLOW:
            break;
        case COLOR_RED:
            break;
        case COLOR_GREEN:
            break;
    }

    return;
}

void text(){
    match(STRING);

    return;
}


void limpiarAtributos(){

    contador_atributos = 0;
    for(int i = 0; i < 3; i++){
        atributos_en_uso[i] = NONE;
    }

    return;

}


