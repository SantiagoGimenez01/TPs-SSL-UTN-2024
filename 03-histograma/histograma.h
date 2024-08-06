#ifndef HISTOGRAMA_H
#define HISTOGRAMA_H

//#define max_caracteres 23

typedef struct DataSets
{
    int cant_max_caracteres;
    int* valores;
} DataSet;

void histograma(DataSet*);


#endif