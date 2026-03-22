# Compilador e flags
CC = gcc
CFLAGS = -g -Wall

# Arquivos
OBJS = list.o main.o
EXEC = main

# Regra padrão (executada quando você digita apenas "make")
$(EXEC): $(OBJS)
	$(CC) -o $(EXEC) $(OBJS)

# Como compilar list.o
list.o: list.c
	$(CC) $(CFLAGS) -c list.c

# Como complar main.o
main.o: main.c list.h
	$(CC) $(CFLAGS) -c main.c

# Regra para limpar arquivos compilados
cleanAll:
	rm -f *.o $(EXEC)
clean: 
	rm -f *.o main
