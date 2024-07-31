//Importa
#include "histograma.h"
#include "Graficador.h"

const int max_caracteres = 23;

void main()
{
    dataset mi_dataset;

    //Inicializo el dataset
    mi_dataset.cant_max_caracteres = max_caracteres;
    for (int i = 0; i < max_caracteres; i++)
    {
        mi_dataset.valores[i] = 0;
    }

    histograma(mi_dataset);  // Generar el histograma
    graficador(mi_dataset);   // Graficar el histograma
}