#ifndef PARSER_H_INCLUDED
#define PARSER_H_INCLUDED
#include <stdio.h>
#include <string.h>
#include "figura.h"
#include "scanner.h"
#include "verificadorSemantico.h"
#include "ManejadorDeErrores.h"


Figura figura_actual;
atributos_figura atributos_a_llenar;


int atributos_usados[3];
int contador_atributos = 0;
int control_flag;

void parsear(FILE *in, FILE *out);
void unidadDeTraduccion();
void parsear_figura();
void cuadrado();
void rectangulo();
void triangulo();
void circulo();
void puntoycoma();
void emitir_codigo_figura();
void reestablecer_atributos();
int coordenada();
atributos_figura atributos();
int dimension();










#endif