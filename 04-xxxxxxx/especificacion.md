## Vision del Lenguaje

Nuestro lenguaje de programación está diseñado para facilitar la creación eficiente de gráficos y visualizaciones a través de una sintaxis sencilla y estructurada. Su propósito es proporcionar una herramienta robusta que permita la representación de figuras geométricas básicas y la personalización de sus atributos visuales.

## Especificacion Lexica

### Definición de tokens

#### Tokens de palabras clave

```
KEYWORD_RECTANGULO   ::= "rec"  
KEYWORD_CIRCULO      ::= "circ"  
KEYWORD_TRIANGULO    ::= "tri"
```

#### Tokens para números

```
NUMBER                ::= [0-9]+
```

#### Tokens para colores
```
COLOR                 ::= "blue" | "yellow" | "red" | "green"
```

#### Tokens para atributos
```
ATTRIBUTE_FILL       ::= "fill" "=" COLOR  
ATTRIBUTE_BORDER     ::= "border" "=" COLOR  
ATTRIBUTE_TEXT       ::= "text" "="  '\'' ALLOWED_CHARACTERS '\''
```

#### Tokens para caracteres permitidos en el texto
```
ALLOWED_CHARACTERS   ::= [a-zA-Z0-9\s.,!?'"']*
```

#### Token para punto y coma
```
SEMICOLON            ::= ";"
```

#### Token para espacios (blancos)
```
WHITESPACE           ::= [ \t\n\r]+
```

## Especificacion Sintactica

```
<programa> ::= <figura> <punto-y-coma>

<figura> ::= <figura-rectangulo> | <figura-circulo> | <figura-triangulo>

<figura-rectangulo> ::= KEYWORD_RECTANGULO <coordenadas> <dimensiones-rectangulo> <atributos>

<figura-circulo> ::= KEYWORD_CIRCULO <coordenadas> <dimensiones-circulo> <atributos>

<figura-triangulo> ::= KEYWORD_TRIANGULO <coordenadas> <dimensiones-triangulo> <atributos>

<coordenadas> ::= NUMBER NUMBER

<dimensiones-rectangulo> ::= <base> <altura>

<dimensiones-circulo> ::= <diametro>

<dimensiones-triangulo> ::= <base> <altura>

<base> ::= NUMBER

<altura> ::= NUMBER

<diametro> ::= NUMBER

<atributos> ::= <atributo> | <atributo> <atributos> | ε

<atributo> ::= ATTRIBUTE_FILL | ATTRIBUTE_BORDER | ATTRIBUTE_TEXT

```


## Restricciones Semanticas

[FALTA COMPLETAR]

## Especificacion Semantica

[FALTA COMPLETAR]

## Programa Ejemplo

La siguiente linea de codigo dibujara un rectangulo de coordenadas (45 , 23) de 10 px de ancho por 20 px de alto, con relleno de color azul y el texto 'Esto es un rectangulo'

 ``` rec 45 23 10 20 fill = blue text = 'Esto es un rectangulo'; ```



