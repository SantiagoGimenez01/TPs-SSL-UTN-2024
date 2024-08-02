//Importa
#include <stdio.h>

//Exporta
#include "histograma.h"

//#define MAX_CARACTERES 23

void histograma(DataSet* mi_dataset) {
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
            if (longitud_palabra > 0 && longitud_palabra < mi_dataset->cant_max_caracteres) {
                mi_dataset->valores[longitud_palabra]++;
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
