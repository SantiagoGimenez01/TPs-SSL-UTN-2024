#include "GeneradorDeCodigo.h"
#include <string.h>

#define BUFFER_SIZE 1024
//Atributos Standard
char fillDef[]= "green";
char borderDef[]= "blue";
int ancho = 100,alto = 100;

//Gestion de codigo
char buffer[BUFFER_SIZE];
char temp[256];
char inicioSVG[256];

void emitirSvgParaRec(figura){
    snprintf(temp, sizeof(temp), "<rect x=\"%d\" y=\"%d\" width=\"%d\" height=\"%d\" fill=\"%s\" />\n", figura.x, figura.y, figura.base, figura.altura, figura.color);
    strcat(buffer, temp);
    bufferSalida();
}

void emitirSvgParaCuad(int x, int y, int lado, char *border, char *color,char *texto) {
    snprintf(temp, sizeof(temp), "<rect x=\"%d\" y=\"%d\" width=\"%d\" height=\"%d\" fill=\"%s\" />\n", x, y, lado, lado, color);
    strcat(buffer, temp);
    bufferSalida();
}

void emitirSvgParaCirc(int x, int y, int diametro, char *border, char *color,char *texto) {
    int radio = diametro / 2;
    snprintf(temp, sizeof(temp), "<circle cx=\"%d\" cy=\"%d\" r=\"%d\" fill=\"%s\" />\n", x + radio, y + radio, radio, color);
    strcat(buffer, temp);
    bufferSalida();
}

void emitirSvgParaTri(int x, int y, int alto, int ancho, char *border, char *color,char *texto) {
    snprintf(temp, sizeof(temp), "<polygon points=\"%d,%d %d,%d %d,%d\" fill=\"%s\" />\n",
             x, y + alto, x + ancho / 2, y, x + ancho, y + alto, color);
    strcat(buffer, temp);
    bufferSalida();
}

void bufferSalida() {
    char finalSVG[6];
    snprintf(finalSVG, sizeof(finalSVG), "</svg>");
    strcat(buffer, temp);
    printf("%s%s", buffer,finalSVG);   
}

void limpiarBuffer(){
    memset(buffer, 0, sizeof(buffer));
    char inicioSVG[256];
    snprintf(inicioSVG, sizeof(inicioSVG), "<svg width=\"%d\" height=\"%d\" xmlns=""http://www.w3.org/2000/svg""/>\n",ancho,alto);
    strcat(buffer, inicioSVG);
}
