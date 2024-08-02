#ifndef HISTOGRAMA_H
#define HISTOGRAMA_H

//Importa
#define max_caracteres 23

typedef struct DataSets
{
    int cant_max_caracteres;
    int valores[max_caracteres];
} DataSet;

void histograma(DataSet*);


#endif