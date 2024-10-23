#ifndef TOKEN_H_
#define TOKEN_H_


typedef enum {
    
    NUMBER,
    STRING,
    SEMICOLON,
    ASSIGN,
    ATTRIBUTE_OR_SEMICOLON,
    COLOR,
    STRING_DELIMITER,
    NONE,
    FIGURA

} tokenType;


typedef enum {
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
} keyword;

union Data{
    char* string; //Cadena literal
    keyword keyword_value; //Palabra reservada
    int number; //Constante
};

typedef struct {
    union Data value;
    tokenType type;
} Token;	

#endif