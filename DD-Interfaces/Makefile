TablasDeConversion.exe: TablasDeConversion.o Conversion.o
	gcc TablasDeConversion.o Conversion.o -o TablasDeConversion.exe

TablasDeConversion.o: TablasDeConversion.c Conversion.h
	gcc TablasDeConversion.c -o TablasDeConversion.o

Conversion.o: Conversion.c Conversion.h
	gcc Conversion.c -o Conversion.o

.PHONY: clean
clean:
	rm -f TablasDeConversion.o Conversion.o TablasDeConversion.exe