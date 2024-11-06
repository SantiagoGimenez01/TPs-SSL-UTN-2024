#include "parser.h"

int atributos_usados[3];
int contador_atributos = 0;
int control_flag;


Figura figura_actual;
atributos_figura atributos_a_llenar;


void parsear(FILE* in, FILE* out){

    unidadDeTraduccion();
    
}

void unidadDeTraduccion(){
    while(!match(END_OF_FILE))
    {
        parsear_figura();
        puntoycoma();
    }

    emitirSVGParaFin();
    
    return;
}

void parsear_figura() {
    
    if(match(KEYWORD_CUADRADO ) ){
        figura_actual.tipo = CUADRADO;
        cuadrado();
    }else if(match(KEYWORD_RECTANGULO )){
        figura_actual.tipo = RECTANGULO;
        rectangulo();
    }else if(match(KEYWORD_TRIANGULO )){
        figura_actual.tipo = TRIANGULO;
        triangulo();
    }else if(match(KEYWORD_CIRCULO )){
        figura_actual.tipo = CIRCULO;
        circulo();
    } 
    else
        emitirErrorSintactico("No se reconoce la figura");

    checkAttributes(atributos_usados , contador_atributos); //se ocupa el verificador semantico

    emitir_codigo_figura();

    return;
    
}

void cuadrado(){
    
    reestablecer_atributos();

    figura_actual.datos.circulo.x = coordenada();
    figura_actual.datos.circulo.y = coordenada();

    checkInsideCanvas(figura_actual.datos.cuadrado.x, figura_actual.datos.cuadrado.y); //se ocupa el verificador semantico

    figura_actual.datos.cuadrado.lado = dimension();

    figura_actual.datos.cuadrado.atributos_figura = atributos();



    
    return;
}



void rectangulo(){
    
    reestablecer_atributos();

    figura_actual.datos.circulo.x = coordenada();
    figura_actual.datos.circulo.y = coordenada();

    checkInsideCanvas(figura_actual.datos.rectangulo.x, figura_actual.datos.rectangulo.y); //se ocupa el verificador semantico

    figura_actual.datos.rectangulo.base = dimension();
    figura_actual.datos.rectangulo.altura = dimension();

    figura_actual.datos.rectangulo.atributos_figura = atributos();

    
    return;
}

void triangulo(){
    
    reestablecer_atributos();

    figura_actual.datos.circulo.x = coordenada();
    figura_actual.datos.circulo.y = coordenada();

    checkInsideCanvas(figura_actual.datos.triangulo.x, figura_actual.datos.triangulo.y); //se ocupa el verificador semantico
    figura_actual.datos.triangulo.base = dimension();
    figura_actual.datos.triangulo.altura = dimension();
    figura_actual.datos.triangulo.atributos_figura = atributos();

    return;
}

void circulo(){
    
    reestablecer_atributos();

    figura_actual.datos.circulo.x = coordenada();
    figura_actual.datos.circulo.y = coordenada();

    checkInsideCanvas(figura_actual.datos.circulo.x, figura_actual.datos.circulo.y); //se ocupa el verificador semantico
    figura_actual.datos.circulo.diametro = dimension();
    figura_actual.datos.circulo.atributos_figura = atributos();

    return;
}

int coordenada(){
    
    if (match(NUMBER)){
        return obtenerNumero();
    }
    else
        emitirErrorSintactico("La coordenada deberia ser un numero");

}

int dimension(){
    
    if (match(NUMBER)){
        return obtenerNumero();
    }
    else
        emitirErrorSintactico("Las dimensiones deberian ser un numero");
}

atributos_figura atributos(){

    cantidadDeAtributosValida(contador_atributos);

    if (match(KEYWORD_FILL)){
            
        match(ASSIGN);
        color();
        atributos_usados[contador_atributos] = KEYWORD_FILL;
        contador_atributos++;
        atributos();
    }
    else if (match(KEYWORD_BORDER)){

        match(ASSIGN);
        color();
        atributos_usados[contador_atributos] = KEYWORD_BORDER;
        contador_atributos++;
        atributos();

            
    }
    else if (match(KEYWORD_TEXT)){

        match(ASSIGN);
        text();
        atributos_usados[contador_atributos] = KEYWORD_TEXT;
        contador_atributos++;
        atributos();
            
    }else return;
    
    return;
    
  
}

void puntoycoma(){
    
    if (match(SEMICOLON))
        return;
    else
        emitirErrorSintactico("Deberia finalizar con un ;");
}

void color(){
    if(match(COLOR_BLUE))
    {
        strcpy(atributos_a_llenar.border, "blue");

    }else if(match(COLOR_RED))
    {
        strcpy(atributos_a_llenar.border, "red");

    }else if(match(COLOR_YELLOW))
    {
        strcpy(atributos_a_llenar.border, "yellow");

    }else if(match(COLOR_GREEN))
    {
        strcpy(atributos_a_llenar.border, "green");
    }else emitirErrorSintactico("Debería haber un color");
}

void text() {
    if (match(STRING))
    {
        strcpy(atributos_a_llenar.texto , obtenerCadena());
    }
}
void emitir_codigo_figura(){
   switch (figura_actual.tipo)
   {
   case CUADRADO:
        emitirSvgParaCuad(figura_actual.datos.cuadrado.x, figura_actual.datos.cuadrado.y, figura_actual.datos.cuadrado.lado, figura_actual.datos.cuadrado.atributos_figura.border, figura_actual.datos.cuadrado.atributos_figura.fill,figura_actual.datos.cuadrado.atributos_figura.texto);
    break;
    case RECTANGULO:
        emitirSvgParaRec(figura_actual.datos.rectangulo.x, figura_actual.datos.rectangulo.y, figura_actual.datos.rectangulo.base,figura_actual.datos.rectangulo.altura, figura_actual.datos.rectangulo.atributos_figura.border, figura_actual.datos.rectangulo.atributos_figura.fill,figura_actual.datos.rectangulo.atributos_figura.texto);
    break;

    case TRIANGULO:
        emitirSvgParaTri(figura_actual.datos.triangulo.x, figura_actual.datos.triangulo.y, figura_actual.datos.rectangulo.base,figura_actual.datos.triangulo.altura, figura_actual.datos.triangulo.atributos_figura.border, figura_actual.datos.triangulo.atributos_figura.fill,figura_actual.datos.triangulo.atributos_figura.texto);
    break;

    case CIRCULO:
        emitirSvgParaCirc(figura_actual.datos.circulo.x, figura_actual.datos.circulo.y, figura_actual.datos.circulo.diametro, figura_actual.datos.circulo.atributos_figura.border, figura_actual.datos.circulo.atributos_figura.fill,figura_actual.datos.circulo.atributos_figura.texto);
    break;
   }

   return;
}

void reestablecer_atributos(){

    // switch (figura_actual.tipo)
    // {
    // case CUADRADO:
    //     strcpy(figura_actual.datos.cuadrado.atributos.fill,"");
    //     strcpy(figura_actual.datos.cuadrado.atributos.border, "");
    //     strcpy(figura_actual.datos.cuadrado.atributos.texto, "");
    //     break;
    // case RECTANGULO:
    //     strcpy(figura_actual.datos.rectangulo.atributos.fill,"");
    //     strcpy(figura_actual.datos.rectangulo.atributos.border, "");
    //     strcpy(figura_actual.datos.rectangulo.atributos.texto, "");
    //     break;
    // case CIRCULO:
    //     strcpy(figura_actual.datos.circulo.atributos.fill, "");
    //     strcpy(figura_actual.datos.circulo.atributos.border, "");
    //     strcpy(figura_actual.datos.circulo.atributos.texto, "");
    //     break;
    // case TRIANGULO:
    //     strcpy(figura_actual.datos.triangulo.atributos.fill, "");
    //     strcpy(figura_actual.datos.triangulo.atributos.border, "");
    //     strcpy(figura_actual.datos.triangulo.atributos.texto, "");
    //     break;
    
    // default:
    //     break;
    // }

    strcpy(atributos_a_llenar.fill, "");
    strcpy(atributos_a_llenar.border, "");
    strcpy(atributos_a_llenar.texto, "");

    contador_atributos = 0;

    for(int i = 0; i < 4 ; i++)
    {
        atributos_usados[i] = -1;
    }
    
}