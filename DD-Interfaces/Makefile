# Makefile de TablesDeConversion
# Programa utilizado para compilar todos los archivos que hacen el ejecutable TablasDeConversion
# Gimenez, Santiago 
# 10/05/2024

TablasDeConversion: TablasDeConversion.o Conversion.o
	gcc TablasDeConversion.o Conversion.o -o TablasDeConversion

TablasDeConversion.o: TablasDeConversion.c Conversion.h
	gcc -c TablasDeConversion.c -o TablasDeConversion.o

Conversion.o: Conversion.c Conversion.h
	gcc -c Conversion.c -o Conversion.o

.PHONY: clean
clean:
	rm -f TablasDeConversion.o Conversion.o TablasDeConversion