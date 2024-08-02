#include <stdio.h>
#include "Graficador.h"

#define max_caracteres 23

typedef struct DataSets
{
    int cant_max_caracteres;
    int valores[max_caracteres];
} DataSet;

/*
void graficador(dataset mi_dataset){

    for(int i = 0; i < mi_dataset.cant_max_caracteres; i++){
        if(i < mi_dataset.cant_max_caracteres - 1)
            printf("Longitud (%d):", i+1);
        else
            printf("Longitud (%d o mas):", mi_dataset.cant_max_caracteres);
        for(int j = 0; j <= mi_dataset.valores[i]; j++){
            if(j>0)
                printf("|");
        }
        printf("\n");
    }

}*/

void generarSVG(DataSet mi_dataset) {
    int ancho_barra = 40;
    int espacio = 10;
    int max_altura = 250;
    FILE* grafico = fopen("histograma.svg", "w");
    
    // Verificamos que se creó el archivo
    if (grafico == NULL) {
        printf("Error al abrir el archivo");
        return;
    }

    // Comienzo con el principio del archivo SVG
    fprintf(grafico, "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n");
    fprintf(grafico, "<svg width=\"1500\" height=\"300\" xmlns=\"http://www.w3.org/2000/svg\">\n");
    
    // Creación del gráfico
    for (int i = 0; i < mi_dataset.cant_max_caracteres; i++) {
        int altura = mi_dataset.valores[i] * max_altura / 100; // Normalización de altura
        int x = i * (ancho_barra + espacio);
        int y = max_altura - altura;

        // Dibujar la barra
        fprintf(grafico, "  <rect x=\"%d\" y=\"%d\" width=\"%d\" height=\"%d\" style=\"fill:blue;\"/>\n",
                x, y, ancho_barra, altura);

        // Agregar la etiqueta debajo de la barra
        fprintf(grafico, "  <text x=\"%d\" y=\"%d\" font-family=\"Verdana\" font-size=\"12\" text-anchor=\"middle\" fill=\"black\">%d (%d)</text>\n",
                x + ancho_barra / 2, max_altura + 15, i+1, mi_dataset.valores[i]); // Ajusta la posición según sea necesario
    }

    // Cerrar la etiqueta SVG y archivo
    fprintf(grafico, "</svg>\n");
    fclose(grafico);
}


