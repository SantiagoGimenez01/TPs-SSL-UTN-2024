clean_files = graficador.o Switch.o mainSwitch.o Goto.o mainGoto.o Recursivo.o mainRecursivo.o Tabla.o mainTabla.o
	


all: menu clean

menu:
	@echo Opciones:
	@echo 1.Switch
	@echo 2.Goto
	@echo 3.Recursividad
	@echo 4.Tabla
	@read -p "Elija una Opcion:" opcion;\
	if [ $$opcion = 'Switch' -o $$opcion = 'switch' ]; then make mainSwitch;\
	elif [ $$opcion = 'Goto' -o $$opcion = 'goto' ]; then make mainGoto ;\
	elif [ $$opcion = 'Recursividad' -o $$opcion = 'recursividad' ]; then make mainRecursivo;\
	elif [ $$opcion = 'Tabla' -o $$opcion = 'tabla' ]; then make mainTabla;fi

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

mainSwitch: mainSwitch.o Switch.o graficador.o 
	@gcc $^ -o mainSwitch


mainGoto.o : main.c Goto.o graficador.o 
	@gcc -c main.c -o mainGoto.o

mainGoto: mainGoto.o Goto.o graficador.o 
	@gcc $^ -o mainGoto


mainRecursivo.o : main.c Recursivo.o graficador.o 
	@gcc -c main.c -o mainRecursivo.o

mainRecursivo: mainRecursivo.o Recursivo.o graficador.o 
	@gcc $^ -o mainRecursivo



mainTabla.o : main.c Tabla.o graficador.o 
	@gcc -c main.c -o mainTabla.o

mainTabla: mainTabla.o Tabla.o graficador.o 
	@gcc $^ -o mainTabla




.PHONY: clean mainSwitch mainGoto mainRecursivo mainTabla
clean:
	rm -f $(clean_files)