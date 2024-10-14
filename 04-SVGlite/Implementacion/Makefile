CC = gcc
CFLAGS = -Wall -MMD
OBJ = main.o module1.o module2.o
DEP = $(OBJ:.o=.d)

all: programa

programa: $(OBJ)
    $(CC) -o $@ $^

-include $(DEP)

%.o: %.c
    $(CC) $(CFLAGS) -c $< -o $@

clean:
    rm -f $(OBJ) $(DEP) programa
