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

### Semantica de las figuras 

Cada figura define las coordenas (X,Y) en pixeles especificando el lugar del lienzo en donde se graficara dicha figura 

#### Cuadrado (cuad)

El cuadrado ademas de dichas coordenadas posee una dimension `Lado`, al evaluarlo se traducira como un rectangulo de igual base y altura 

Salida: 
    Un elemento <rect> en SVG con x, y, base y altura correspondientes a las coordenadas y dimensiones dadas donde base y altura seran igual al Lado definido. 

Semántica formal:
    Si el programa contiene cuad X Y L, la semántica generará: 

    <rect x="X" y="Y" base="L" altura="L" /> 

#### Rectángulo (rec): 

Un rectángulo se define por sus coordenadas (X, Y), su base y altura. Se traduce a una instrucción SVG que dibuja un rectángulo con esas dimensiones.

Salida: 
    Un elemento <rect> en SVG con x, y, base y altura correspondientes a las coordenadas y dimensiones dadas.

Semántica formal:
    Si el programa contiene rec X Y B A, la semántica generará: 

    <rect x="X" y="Y" base="B" altura="A" /> 

#### Círculo (circ):

Un círculo se define por sus coordenadas (X, Y) y su diámetro. Se traduce a un elemento SVG que dibuja un círculo con un radio igual a la mitad del diámetro.

Salida: 
    Un elemento <circle> en SVG con el atributo cx, cy y r (radio).

Semántica formal:
    Si el programa contiene circ X Y D, la semántica generará:
    
    <circle cx="X" cy="Y" r="D/2" />

#### Triángulo (tri):

Un triángulo se define por sus coordenadas (X, Y), su base y altura. En SVG, se puede representar mediante un elemento <polygon>, calculando las tres coordenadas necesarias.

Salida: 
    Un elemento <polygon> en SVG con las coordenadas calculadas.

Semántica formal:
    Si el programa contiene tri X Y B A, la semántica generará un triángulo equilátero con las siguientes coordenadas:

    <polygon points="X,Y X+(B/2),Y-A X-B/2,Y" />

### 3. Semántica de los Atributos

#### Atributo fill:

El atributo fill define el color de relleno de una figura. Si está presente, el color se aplica a la figura, de lo contrario, se usa un color por defecto o ningún color.

Salida: 
    Se añade el atributo fill al elemento SVG generado.

Semántica formal:
    Si se especifica fill = COLOR, la semántica agregará:

    fill="COLOR"

#### Atributo border:

El atributo border define el color del borde de una figura. Si está presente, el borde se aplica, de lo contrario, no se dibuja borde.

Salida:
    Se añade el atributo stroke al elemento SVG generado.

Semántica formal:
    Si se especifica border = COLOR, la semántica agregará:

    stroke="COLOR"

#### Atributo text:

El atributo text permite agregar texto asociado a una figura. El texto se coloca en las coordenadas de la figura.

Salida:
     Se añade un elemento <text> en las coordenadas especificadas, con el contenido del texto.

Semántica formal:
    Si se especifica text = 'TEXTO', la semántica generará:

    <text x="X" y="Y">TEXTO</text>

### Semantica de comportamiento predefinido
 - Las figuras tienen como valor default los siguientes atributos:
    - fill='green'
    - stroke='blue'
    - text = "Ingrese Texto"
<img src="https://i.imgur.com/zbj28q1.png" alt="Imagen de Ejemplo"/>

 - El tamaño del "lienzo" tendra como valor predefindo los siguientes parametros (definidos en pixeles):
    - ancho=100 
    - alto=100
    
### 4. Semántica de la Ejecución
Durante la ejecución del programa:

El orden de las figuras es importante: cada figura se dibuja en el lienzo en el orden en que aparece en el código fuente.
La interacción de los atributos ocurre de manera secuencial: si dos atributos afectan el mismo aspecto de la figura (como fill y border), ambos se aplican en el orden que aparecen.

### 5. Comportamiento de Errores Semánticos
- Si una figura tiene una dimensión inválida (como un número negativo), se lanzará un error durante la ejecución del programa.
- Si se intenta aplicar un atributo no permitido o con un valor no válido, se lanzará un error semántico.
- Si una figura o un atributo es redundante o no puede interpretarse, el programa devolverá un error.
- Cuando una figura es definida fuera de las coordenadas predefinidas del lienzo el interprete devolverá un error

## Programa Ejemplo

La siguiente linea de codigo dibujara un rectangulo de coordenadas (45 , 23) de 10 px de ancho por 20 px de alto, con relleno de color azul y el texto 'Esto es un rectangulo'

 ``` rec 45 23 10 20 fill = blue text = 'Esto es un rectangulo'; ```



