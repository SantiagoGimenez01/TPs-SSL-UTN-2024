#include <stdio.h>
#include "histograma.h"

#define MAX_CARACTERES 100

void histograma_2_goto(int histograma[]) {
    
    int c;
    int longitud_palabra = 0;

    goto OUT;

    OUT:
    if ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (longitud_palabra > 0 && longitud_palabra < MAX_CARACTERES) {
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

    IN:
    if ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (longitud_palabra > 0 && longitud_palabra < MAX_CARACTERES) {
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