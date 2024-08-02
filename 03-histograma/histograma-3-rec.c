#include <stdio.h>
#include "histograma.h"

int nl = 0, nw = 0, nc = 0;  // Variables globales

void state_out(int c, DataSet *mi_DataSet);
void state_in(int c, DataSet *mi_DataSet);
void state_end(int c, DataSet *mi_DataSet);

void state_out(int c, DataSet *mi_DataSet) {

    if (c != EOF) {
        nc=0;
        if (c == ' ' || c == '\n' || c == '\t') {
            if (c == '\n') ++nl;
            state_out(getchar(), &mi_DataSet); // Llamadas recursivas
        } else {
            ++nw;
            state_in(getchar(), &mi_DataSet);
        }
    }else state_end(getchar(), &mi_DataSet);
}

void state_in(int c, DataSet *mi_DataSet) {

    if (c != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (nc < mi_DataSet->cant_max_caracteres) {
                mi_DataSet->valores[nc]++;
            }
            state_out(c, &mi_DataSet);
        } else {
            ++nc;
            state_in(getchar(), &mi_DataSet); // Llamadas recursivas
        }
    }else state_end(getchar(), &mi_DataSet);
}

void state_end(int c, DataSet *mi_DataSet) {
    if(c <= mi_DataSet->cant_max_caracteres){
        mi_DataSet->valores[c- 1]++;
    }else mi_DataSet->valores[mi_DataSet->cant_max_caracteres - 1]++;
}

void histograma(DataSet *mi_DataSet) {

    for (int i = 0; i < mi_DataSet->cant_max_caracteres; i++) {
        mi_DataSet->valores[i] = 0;
    }
    state_out(getchar(), &mi_DataSet);
}
