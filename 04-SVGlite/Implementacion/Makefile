clean_files = main.o ManejadorDeErrores.o Parser.o Scanner.o VerificadorSemantico.o GeneradorDeCodigo.o SVGLite

1: SVGLite clean

main.o: main.c Parser.h ManejadorDeErrores.h
	@gcc -c main.c -o main.o

ManejadorDeErrores.o: ManejadorDeErrores.c ManejadorDeErrores.h
	@gcc -c ManejadorDeErrores.c -o ManejadorDeErrores.o

Parser.o: parser.c Parser.h scanner.h verificadorSemantico.h GeneradorDeCodigo.h figura.h ManejadorDeErrores.h
	@gcc -c parser.c -o Parser.o

Scanner.o: scanner.c scanner.h ManejadorDeErrores.h
	@gcc -c Scanner.c -o Scanner.o

VerificadorSemantico.o: verificadorSemantico.c verificadorSemantico.h
	@gcc -c VerificadorSemantico.c -o VerificadorSemantico.o

GeneradorDeCodigo.o: GeneradorDeCodigo.c GeneradorDeCodigo.h
	@gcc -c GeneradorDeCodigo.c -o GeneradorDeCodigo.o

SVGLite: main.o ManejadorDeErrores.o Parser.o Scanner.o verificadorSemantico.o GeneradorDeCodigo.o
	$(CC) $^ -o SVGLite
	@./SVGLite
	@rm -f SVGLite

.PHONY: clean
clean:
	rm -f $(clean_files)
