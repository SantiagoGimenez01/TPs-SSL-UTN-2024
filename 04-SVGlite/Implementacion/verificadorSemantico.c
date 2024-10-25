#include "VerificadorSemantico.h"
#include "ManejadorDeErrores.h"

#define X_MAX 100
#define Y_MAX 100

void checkInsideCanvas(int x, int y){  
    if(X_MAX < x || Y_MAX < y){
        emitirErrorSemantico("Las coordenadas especificadas para la figura estan por fuera del lienzo");
    }
}

void checkAttributes(int* atributos_usados,int cantAtributos){
     for (int i = 0; i < cantAtributos; i++) {
        for (int j = i + 1; j < cantAtributos; j++) {
            if (atributos_usados[i] == atributos_usados[j]) {
                emitirErrorSemantico("El atributo esta repetido");
            }
        }
    }
}