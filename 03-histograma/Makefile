clean_files = graficador.o Switch.o mainSwitch.o Goto.o mainGoto.o Recursivo.o mainRecursivo.o Tabla.o mainTabla.o

1:Switch 
2:Goto 
3:Recursivo 
4:Tabla 


graficador.o: Graficador.c Graficador.h
	@gcc -c Graficador.c -o graficador.o

Switch.o: histograma-1-enum-switch.c histograma.h
	@gcc -c histograma-1-enum-switch.c -o Switch.o 

Goto.o: histograma-2-goto.c histograma.h
	@gcc -c histograma-2-goto.c -o Goto.o 

Recursivo.o: histograma-3-rec.c histograma.h
	@gcc -c histograma-3-rec.c -o Recursivo.o 

Tabla.o: histograma-x.c histograma.h
	@gcc -c histograma-x.c -o Tabla.o 


mainSwitch.o : main.c Switch.o graficador.o 
	@gcc -c main.c -o mainSwitch.o

Switch: mainSwitch.o Switch.o graficador.o 
	@gcc $^ -o mainSwitch


mainGoto.o : main.c Goto.o graficador.o 
	@gcc -c main.c -o mainGoto.o

Goto: mainGoto.o Goto.o graficador.o 
	@gcc $^ -o mainGoto


mainRecursivo.o : main.c Recursivo.o graficador.o 
	@gcc -c main.c -o mainRecursivo.o

Recursivo: mainRecursivo.o Recursivo.o graficador.o 
	@gcc $^ -o mainRecursivo

mainTabla.o : main.c Tabla.o graficador.o 
	@gcc -c main.c -o mainTabla.o
Tabla: mainTabla.o Tabla.o graficador.o 
	@gcc $^ -o mainTabla

.PHONY: clean 1 2 3 4 
clean:
	rm -f $(clean_files)