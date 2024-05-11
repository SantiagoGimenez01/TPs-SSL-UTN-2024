### TablasDeConversion.c ->

 Su funcion es imprimir en formato de tabla la conversion de una temperatura de farenheit a celsius y viceversa. Los valores de la tabla estan dados por los siguientes parametros:
1. LOWER : Valor minimo de las tablas
2. UPPER : Valor maximo de las tablas
3. STEP : Incremento de valor entre filas
    
#### Posee las funciones 
1. printTablaCelsius(LOWER, UPPER, STEP); : invoca a la funcion print tablas pasando la funcion celsius como parametro
2. printTablaFarenheit(LOWER, UPPER, STEP); : invoca a la funcion print tablas pasando la funcion farenheit como parametro
3. printTablas(LOWER, UPPER, STEP, conversion); : funcion generica de imprimir tablas a partir de la conversion de un valor segun una funcion
   
---

### Conversion.c
 Se encarga de definir el funcionamiento de la conversion de Celsius a Farenheit y la conversion de Farenheit 

#### Contiene las funciones
1. Celsius esta funcion recibira un valor real equivalente a una temperatura Farenheit y retornara el valor convertido a Celsius.
2. Farenheit recibe un valor equivalente a una temperatura celsius y retornara la conversion a Farenheit.

---
### Conversion.h 

Su funcion es de contrato, para que TablasDeConversion.c conozca la declaraciones de Conversion.c 

---
### ConversionTest.c 

Su funcion es verificar el funcionamiento de las funciones que estan en "Conversion.c"
Posee varios test que verifican esto.

---
### Makefile

Su funcion es compilar todos los archivos fuentes, obtener los archivos objetos y luego vincularlos para formar los ejecutables. Va a crear 2 archuivos ejecutables, "TablasDeConversion" y "ConversionTest"
