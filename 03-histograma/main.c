//Importa
#include "histograma.h"
#include "Graficador.h"

#include <stdio.h>
#include "dataset.h"


void main()
{
    DataSet mi_dataset = {sizeof mi_dataset.valores / sizeof mi_dataset.valores[0],{0}}; //inicializo el dataset
    
    histograma(&mi_dataset);  // Generar el histograma

    generarSVG(mi_dataset);   // Grafico SVG
}
