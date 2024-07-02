//Importa
#include "histograma.h"
#include "Graficador.h"

#define MAX_CARACTERES 23


void main()
{
    int histogramaVec[MAX_CARACTERES] = {0};  // Inicializar el histograma con ceros
    histograma(histogramaVec, MAX_CARACTERES);  // Generar el histograma
    graficador(histogramaVec, MAX_CARACTERES);   // Graficar el histograma
}