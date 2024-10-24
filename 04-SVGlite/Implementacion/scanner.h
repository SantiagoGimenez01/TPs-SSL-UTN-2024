#ifndef SCANNER_H_INCLUDED
#define SCANNER_H_INCLUDED

typedef enum{
    INICIAL,
    ESPACIO,
    KEYWORD, 
    NUMERO, 
    SIMBOLO, 
    CADENA, 
    ERROR, 
    FIN
}State;

typedef enum {
    
    NUMBER,
    STRING,
    SEMICOLON,
    ASSIGN,
    ATTRIBUTE_OR_SEMICOLON,
    COLOR,
    STRING_DELIMITER,
    NONE,
    FIGURA,
    KEYWORD_CUADRADO,
    KEYWORD_RECTANGULO,
    KEYWORD_TRIANGULO,
    KEYWORD_CIRCULO,
    COLOR_BLUE,
    COLOR_YELLOW,
    COLOR_RED,
    COLOR_GREEN,
    KEYWORD_FILL,
    KEYWORD_BORDER,
    KEYWORD_TEXT,
    END_OF_FILE

} tokenType;


union Data{
    char* string; //Cadena literal, color
    int number; //Constante
};

typedef struct {
    union Data value;
    tokenType type;
} Token;	

void getNextToken(); //Obtener siguiente token

#endif