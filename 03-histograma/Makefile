1: switch
2: goto
3: rec
4: x

switch: switch
	gcc main.o histograma-1-enum-switch.o Graficador.c

goto:
	gcc main.o histograma-2-goto.c Graficador.c

rec:
	gcc main.o histograma-3-rec.c Graficador.c
	
x:
	gcc main.o histograma-x.c Graficador.c

.PHONY: clean
clean:
	rm -f switch.exe goto.exe rec.exe x.exe