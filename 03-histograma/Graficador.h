#ifndef GRAFICADOR_H_INCLUDED
#define GRAFICADOR_H_INCLUDED

//Importa
void graficador(dataset);

typedef struct
{
    int cant_max_caracteres;
    int valores[max_caracteres];
}dataset;

#endif