//Importa
#include "histograma.h"
#include "Graficador.h"

#include <stdio.h>


void main()
{
    DataSet mi_dataset;
    int cant_max_caracteres = 23;
    int array_valores[cant_max_caracteres];

    //Inicializo el dataset
    mi_dataset.cant_max_caracteres = cant_max_caracteres;
    mi_dataset.valores = array_valores;
    for (int i = 0; i < mi_dataset.cant_max_caracteres; i++)
    {
        mi_dataset.valores[i] = 0;
    }

    histograma(&mi_dataset);  // Generar el histograma

    generarSVG(mi_dataset);   // Grafico SVG
}
