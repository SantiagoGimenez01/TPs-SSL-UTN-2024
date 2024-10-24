#include "Parser.h"





void parsear(FILE* in, FILE* out){

    unidadDeTraduccion();
    
}

void unidadDeTraduccion(){
    while(!match(END_OF_FILE))
    {
        parsear_figura();
        puntoycoma();
    }
    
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
    } //FALTA TRATAR EL CASO DE LIENZO VACIO
    else
        emitirErrorSintactico();

    checkAttributes(atributos_usados); //se ocupa el verificador semantico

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
    figura_actual.datos.triangulo.atributos_figura = atributos();

    return;
}

int coordenada(){
    
    if (match(NUMBER)){
        return obtenerNumero();
    }
    else
        emitirErrorSintactico();

}

int dimension(){
    
    if (match(NUMBER)){
        return obtenerNumero();
    }
    else
        emitirErrorSintactico();
}

atributos_figura atributos(){

    atributos_figura atributos_a_llenar;

    if(contador_atributos < 4){
        if (match(KEYWORD_FILL)){
            
            strcpy(atributos_a_llenar.fill , obtenerColor());
            atributos_usados[contador_atributos] = KEYWORD_FILL;
            contador_atributos++;
            atributos();
        }
        else if (match(KEYWORD_BORDER)){

            strcpy(atributos_a_llenar.border ,obtenerColor());
            atributos_usados[contador_atributos] = KEYWORD_BORDER;
            contador_atributos++;
            atributos();

            
        }
        else if (match(KEYWORD_TEXT)){

            strcpy(atributos_a_llenar.texto ,obtenerCadena());
            atributos_usados[contador_atributos] = KEYWORD_TEXT;
            contador_atributos++;
            atributos();
            
        }
        else
            return atributos_a_llenar;
    } else 
        return;
    
  
}

void puntoycoma(){
    
    if (match(SEMICOLON))
        return;
    else
        emitirErrorSintactico();
}

void emitir_codigo_figura(){
   switch (figura_actual.tipo)
   {
   case CUADRADO:
        emitirSvgParaCuad(figura_actual.datos.cuadrado.x, figura_actual.datos.cuadrado.x, figura_actual.datos.cuadrado.lado, figura_actual.datos.cuadrado.atributos.border, figura_actual.datos.cuadrado.atributos.fill,figura_actual.datos.cuadrado.atributos.texto);
    break;
    case RECTANGULO:
        emitirSvgParaRect(figura_actual.datos.rectangulo.x, figura_actual.datos.rectangulo.x, figura_actual.datos.rectangulo.base,figura_actual.datos.rectangulo.altura, figura_actual.datos.rectangulo.atributos.border, figura_actual.datos.rectangulo.atributos.fill,figura_actual.datos.rectangulo.atributos.texto);
    break;

    case TRIANGULO:
        emitirSvgParaTri(figura_actual.datos.triangulo.x, figura_actual.datos.triangulo.x, figura_actual.datos.rectangulo.base,figura_actual.datos.triangulo.altura, figura_actual.datos.triangulo.atributos.border, figura_actual.datos.triangulo.atributos.fill,figura_actual.datos.triangulo.atributos.texto);
    break;

    case CIRCULO:
        emitirSvgParaCirc(figura_actual.datos.circulo.x, figura_actual.datos.circulo.x, figura_actual.datos.circulo.lado, figura_actual.datos.circulo.atributos.border, figura_actual.datos.circulo.atributos.fill,figura_actual.datos.circulo.atributos.texto);
    break;
   }

   return;
}

void reestablecer_atributos(){

    switch (figura_actual.tipo)
    {
    case CUADRADO:
        strcpy(figura_actual.datos.cuadrado.atributos.fill,"");
        strcpy(figura_actual.datos.cuadrado.atributos.border, "");
        strcpy(figura_actual.datos.cuadrado.atributos.texto, "");
        break;
    case RECTANGULO:
        strcpy(figura_actual.datos.rectangulo.atributos.fill,"");
        strcpy(figura_actual.datos.rectangulo.atributos.border, "");
        strcpy(figura_actual.datos.rectangulo.atributos.texto, "");
        break;
    case CIRCULO:
        strcpy(figura_actual.datos.circulo.atributos.fill, "");
        strcpy(figura_actual.datos.circulo.atributos.border, "");
        strcpy(figura_actual.datos.circulo.atributos.texto, "");
        break;
    case TRIANGULO:
        strcpy(figura_actual.datos.triangulo.atributos.fill, "");
        strcpy(figura_actual.datos.triangulo.atributos.border, "");
        strcpy(figura_actual.datos.triangulo.atributos.texto, "");
        break;
    
    default:
        break;
    }
    
}