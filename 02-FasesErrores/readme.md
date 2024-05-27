### 1: Preprocesador
1.b : 
Comando utilizado gcc -E hello2.c -o hello2.i. Este comando preprocesa hello2.c y genera hello2.i

hello2.i contiene nuestro codigo fuente sin comentarios y todas las definicion traidas desde la biblioteca stdio.h. En conclusion es nuestro codigo puro (sin comentarios) con los headers de stdio.h 

1.d La primera linea es la definicion de la funcion printf en donde devuelve un int y recibe un puntero a una constante de caracteres con la agregacion de la palabra restrict lo que le indica al compilador que ningun otro puntero puede acceder a la misma memomoria, ademas los puntos suspensivos que indican que puede recibir un numero arbitrario de parametros.

1.e La diferencia se encuentra en las primeras lineas que son agregadas al preprocesar el archivo hello3.c. Estas lineas indican directivas del preprocesador y rutas de inclusion. Muestran como el preprocesador maneja los encabezados incluidos y las directivas