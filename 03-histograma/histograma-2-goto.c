//Importa
#include <stdio.h>

//Exporta
#include "histograma.h"

//#define MAX_CARACTERES 23

void histograma(dataset mi_dataset) {
    
    int max_caracteres = mi_dataset.cant_max_caracteres;;
    int* histograma = mi_dataset.valores;
    int c;
    int longitud_palabra = 0;

    goto OUT;

    OUT:
    if ((c = getchar()) != EOF) {
        if (c != " " && c != "\n" && c != "\t" )
        {
            longitud_palabra ++;
            goto IN;
        }else goto OUT;
    } else {
        goto END;
    }

    IN:
    if ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (longitud_palabra > 0 && longitud_palabra < max_caracteres) {
                histograma[longitud_palabra]++;
            }
            longitud_palabra = 0;
            goto OUT;
        } else {
            longitud_palabra++;
            goto IN;
        }
    } else {
        goto END;
    }

    END:
    return;
}
