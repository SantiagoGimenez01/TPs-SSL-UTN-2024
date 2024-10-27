clean_files = main.o ManejadorDeErrores.o Parser.o Scanner.o VerificadorSemantico.o GeneradorDeCodigo.o SVGLite

1: SVGLite clean

main.o: main.c Parser.h ManejadorDeErrores.h
	@gcc -c main.c -o main.o

ManejadorDeErrores.o: ManejadorDeErrores.c ManejadorDeErrores.h
	@gcc -c ManejadorDeErrores.c -o ManejadorDeErrores.o

Parser.o: Parser.c Parser.h Scanner.h VerificadorSemantico.h GeneradorDeCodigo.h
	@gcc -c Parser.c -o Parser.o

Scanner.o: Scanner.c Scanner.h
	@gcc -c Scanner.c -o Scanner.o

VerificadorSemantico.o: VerificadorSemantico.c VerificadorSemantico.h
	@gcc -c VerificadorSemantico.c -o VerificadorSemantico.o

GeneradorDeCodigo.o: GeneradorDeCodigo.c GeneradorDeCodigo.h
	@gcc -c GeneradorDeCodigo.c -o GeneradorDeCodigo.o

SVGLite: main.o ManejadorDeErrores.o Parser.o Scanner.o VerificadorSemantico.o GeneradorDeCodigo.o
	$(CC) $^ -o SVGLite
	@./SVGLite
	@rm -f SVGLite

.PHONY: clean
clean:
	rm -f $(clean_files)
