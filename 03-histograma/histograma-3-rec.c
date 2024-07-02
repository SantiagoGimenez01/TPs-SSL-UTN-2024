#include <stdio.h>
#include "histograma.h"

int nl = 0, nw = 0, nc = 0;  // Variables globales

void state_out(int c, int histograma[], const int max_caracteres);
void state_in(int c, int histograma[], const int max_caracteres);

void state_out(int c, int histograma[], const int max_caracteres) {
    if (c != EOF) {
        ++nc;
        if (c == ' ' || c == '\n' || c == '\t') {
            if (c == '\n') ++nl;
            state_out(getchar(), histograma, max_caracteres); // Llamadas recursivas
        } else {
            ++nw;
            if (c < max_caracteres) {
                histograma[c]++;
            }
            state_in(getchar(), histograma, max_caracteres);
        }
    }
}

void state_in(int c, int histograma[], const int max_caracteres) {
    if (c != EOF) {
        ++nc;
        if (c == ' ' || c == '\n' || c == '\t') {
            state_out(c, histograma, max_caracteres);
        } else {
            if (c < max_caracteres) {
                histograma[c]++;
            }
            state_in(getchar(), histograma, max_caracteres); // Llamadas recursivas
        }
    }
}

void histograma_3_rec(int histograma[], const int max_caracteres) {
    for (int i = 0; i < max_caracteres; i++) {
        histograma[i] = 0;
    }
    state_out(getchar(), histograma, max_caracteres);
}
