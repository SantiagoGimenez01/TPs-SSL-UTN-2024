#ifndef GRAFICADOR_H_INCLUDED
#define GRAFICADOR_H_INCLUDED

typedef struct
{
    int cant_max_caracteres;
    int valores[max_caracteres];
}dataset;

//Importa
void graficador(dataset);

const int max_caracteres = 23;

#endif