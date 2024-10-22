#ifndef TOKEN_H_
#define TOKEN_H_




typedef struct {
    char* value;
    tokenType tokenType;
} Token;	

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
    NUMBER,
    STRING,
    SEMICOLON,
    ASSIGN,
    ATTRIBUTE_OR_SEMICOLON,
    COLOR,
    STRING_DELIMITER,
    NONE,
} tokenType;	

#endif