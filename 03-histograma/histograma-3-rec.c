#include <stdio.h>
#include "histograma.h"

int nl = 0, nw = 0, nc = 0;  // Variables globales

void state_out(int c, dataset mi_dataset);
void state_in(int c, dataset mi_dataset);

void state_out(int c, dataset mi_dataset) {

    if (c != EOF) {
        nc=0;
        if (c == ' ' || c == '\n' || c == '\t') {
            if (c == '\n') ++nl;
            state_out(getchar(), mi_dataset); // Llamadas recursivas
        } else {
            ++nw;
            state_in(getchar(), mi_dataset);
        }
    }
}

void state_in(int c, dataset mi_dataset) {

    if (c != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (nc < mi_dataset.cant_max_caracteres) {
                mi_dataset.valores[nc]++;
            }
            state_out(c, mi_dataset);
        } else {
            ++nc;
            state_in(getchar(), mi_dataset); // Llamadas recursivas
        }
    }
}

void histograma(dataset mi_dataset) {

    for (int i = 0; i < mi_dataset.cant_max_caracteres; i++) {
        mi_dataset.valores[i] = 0;
    }
    state_out(getchar(), mi_dataset);
}
