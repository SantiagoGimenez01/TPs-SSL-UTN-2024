## Vision del Lenguaje

Nuestro lenguaje de programación está diseñado para facilitar la creación eficiente de gráficos y visualizaciones a través de una sintaxis sencilla y estructurada. Su propósito es proporcionar una herramienta robusta que permita la representación de figuras geométricas básicas y la personalización de sus atributos visuales. Nos enfocamos en que el programador no pierda demasiado tiempo dando especificaciones para crear una figura, indicando el tipo, las coordenadas y las dimensiones ya es posible crear una y en caso de necesitar mas especificaciones tambien estan pero de manera opcional, no son obligatorias para la generacion de una figura. El diseño del lenguaje tiene como objetivo ademas de la rapidez y eficiencia, la facilidad de aprendizaje
para los usuarios que lo requieran, gracias a su simplicidad la curva de aprendizaje es mas suave y no se pierde demasiado tiempo tanto aprendiendolo como desarrollando en él. Puede usarse tanto en el ambito educativo para enseñar a personas inexpertas en el tema o tambien en proyectos en donde se quiera generar figuras de una manera rapida, simple y eficiente.

## Especificacion Lexica

### Definición de tokens

#### Tokens de palabras clave

```
KEYWORD_CUADRADO     ::= "cuad"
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

<figura> ::= <figura-cuadrado> | <figura-rectangulo> | <figura-circulo> | <figura-triangulo>

<figura-cuadrado> ::= KEYWORD_RECTANGULO <coordenadas> <dimensiones-cuadrado> <atributos>

<figura-rectangulo> ::= KEYWORD_RECTANGULO <coordenadas> <dimensiones-rectangulo> <atributos>

<figura-circulo> ::= KEYWORD_CIRCULO <coordenadas> <dimensiones-circulo> <atributos>

<figura-triangulo> ::= KEYWORD_TRIANGULO <coordenadas> <dimensiones-triangulo> <atributos>

<coordenadas> ::= NUMBER NUMBER

<dimensiones-cuadrado> ::= <lado>

<dimensiones-rectangulo> ::= <base> <altura>

<dimensiones-circulo> ::= <diametro>

<dimensiones-triangulo> ::= <base> <altura>

<lado> ::= NUMBER

<base> ::= NUMBER

<altura> ::= NUMBER

<diametro> ::= NUMBER

<atributos> ::= <atributo> | <atributo> <atributos> | ε

<atributo> ::= ATTRIBUTE_FILL | ATTRIBUTE_BORDER | ATTRIBUTE_TEXT

```


## Restricciones Semanticas

Debemos tener en cuenta ciertas restricciones semanticas cuando definimos una figura.

    TIPO    COORDENADAS   DIMENSION    COLOR   TEXTO

- El TIPO debe ser algunos de los definidos previamente en el lenguaje (cuad, rec, circ, tri).     
- Las COORDENADAS asignadas a la figuras se dan como dos numeros separados por un espacio en donde siempre el primero es X y el segundo es Y.
- La DIMENSION de una figura se representa con numeros positivos.
- La DIMENSION varia su estructura segun el tipo de dato, no es lo mismo el orden y la forma en la que se representa un cuadrado que un rectangulo.
- Cuando definimos el COLOR este debe ir acompañado de fill (fill = COLOR).
- El COLOR se da en forma de caracteres y debe estar ya predefinido en el lenguaje.
- Cuando definimos un TEXTO en la figura, este debe estar acompañado de text (text = 'TEXTO').
- El TEXTO no tiene un maximo de caracteres definido.
- Los caracteres del TEXTO deben pertenecer todos a los permitidos por el lenguaje.
- El COLOR y el TEXTO pueden ser opcionales cuando definimos una figura.
- Los campos obligatorios son TIPO, COORDENADAS y DIMENSION.

## Especificacion Semantica

[FALTA COMPLETAR]

## Programa Ejemplo

La siguiente linea de codigo dibujara un rectangulo de coordenadas (45 , 23) de 10 px de ancho por 20 px de alto, con relleno de color azul y el texto 'Esto es un rectangulo'

 ``` rec 45 23 10 20 fill = blue text = 'Esto es un rectangulo'; ```



