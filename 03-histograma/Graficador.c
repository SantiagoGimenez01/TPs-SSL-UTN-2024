#include <stdio.h>
#include "Graficador.h"


void graficador(dataset mi_dataset){

    int dim = mi_dataset.cant_max_caracteres;
    int* longitudes = mi_dataset.valores; 

    for(int i = 0; i < dim; i++){
        if(i < dim - 1)
            printf("Longitud (%d):", i+1);
        else
            printf("Longitud (%d o mas):", dim);
        for(int j = 0; j <= longitudes[i]; j++){
            if(j>0)
                printf("|");
        }
        printf("\n");
    }

}