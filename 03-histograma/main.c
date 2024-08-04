//Importa
#include "histograma.h"
#include "Graficador.h"

#include <stdio.h>


void main()
{
    DataSet mi_dataset;

    //Inicializo el dataset
    mi_dataset.cant_max_caracteres = max_caracteres;
    for (int i = 0; i < max_caracteres; i++)
    {
        mi_dataset.valores[i] = 0;
    }

    histograma(&mi_dataset);  // Generar el histograma

    for(int i = 0; i < mi_dataset.cant_max_caracteres; i++)
    {
        printf("Esto es mi valores[%d]: %d \n", i , mi_dataset.valores[i]);
    }
    generarSVG(mi_dataset);   // Grafico SVG
}