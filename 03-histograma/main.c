//Importa
#include "histograma.h"
#include "Graficador.h"

#define MAX_CARACTERES 23


void main()
{
    int histograma[MAX_CARACTERES] = {0};  // Inicializar el histograma con ceros
    histograma_x(histograma, MAX_CARACTERES);  // Generar el histograma
    graficador(histograma, MAX_CARACTERES);   // Graficar el histograma
}