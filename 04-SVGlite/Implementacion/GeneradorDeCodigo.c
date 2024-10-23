#include "GeneradorDeCodigo.h"
#include <string.h>

#define BUFFER_SIZE 1024
//Atributos Standard
fill= green
border= blue
lienzo: ancho=100 - alto=100

char buffer[BUFFER_SIZE]="<svg width="ancho">"
char temp[256];

void emitirSvgParaRec(int x, int y, int base, int altura, char *color) {
    
    snprintf(temp, sizeof(temp), "<rect x=\"%d\" y=\"%d\" width=\"%d\" height=\"%d\" fill=\"%s\" />\n", x, y, base, altura, color);
    strcat(buffer, temp);
}

void emitirSvgParaCuad(int x, int y, int lado, char *color) {
    snprintf(temp, sizeof(temp), "<rect x=\"%d\" y=\"%d\" width=\"%d\" height=\"%d\" fill=\"%s\" />\n", x, y, lado, lado, color);
    strcat(buffer, temp);
}

void emitirSvgParaCirc(int x, int y, int diametro, char *color) {
    int radio = diametro / 2;
    snprintf(temp, sizeof(temp), "<circle cx=\"%d\" cy=\"%d\" r=\"%d\" fill=\"%s\" />\n", x + radio, y + radio, radio, color);
    strcat(buffer, temp);
}

void emitirSvgParaTri(int x, int y, int alto, int ancho, char *color) {
    snprintf(temp, sizeof(temp), "<polygon points=\"%d,%d %d,%d %d,%d\" fill=\"%s\" />\n",
             x, y + alto, x + ancho / 2, y, x + ancho, y + alto, color);
    strcat(buffer, temp);
}

void bufferSalida() {
    printf("%s", buffer);   
}

void limpiarBuffer(){
    memset(buffer, 0, sizeof(buffer));
}