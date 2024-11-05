#include "verificadorSemantico.h"
#include "ManejadorDeErrores.h"

const int coordenada_x_max = 100;
const int coordenada_y_max = 100;
const int atributos_max = 3;

void checkInsideCanvas(int x, int y){  
    if(coordenada_x_max < x || coordenada_y_max < y){
        emitirErrorSemantico("Las coordenadas especificadas para la figura estan por fuera del lienzo");
    }
}

void checkAttributes(int* atributos_usados, int contador_atributos){
     for (int i = 0; i < contador_atributos; i++) {
        for (int j = i + 1; j < contador_atributos; j++) {
            if (atributos_usados[i] == atributos_usados[j]) {
                emitirErrorSemantico("El atributo esta repetido");
            }
        }
    }
}

void cantidadDeAtributosValida(int contador_atributos){
    if (contador_atributos > atributos_max ){
        emitirErrorSemantico("Limite de atributos alcanzado");
    }
}