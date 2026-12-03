GCC = gcc
LIMPAR = rm
SRC = ./src/
INCLUDE = ./includes/
OBJETOS = ./objs/
EXECUTAVEL = PoliciaFederalCadastros

all: $(SRC)main.c menus.o listas.o relatorios.o consultas.o utils.o
	$(GCC) $(SRC)main.c $(OBJETOS)menus.o \
	$(OBJETOS)listas.o \
	$(OBJETOS)relatorios.o \
	$(OBJETOS)consultas.o \
	$(OBJETOS)utils.o \
	 -o $(EXECUTAVEL)
menus.o: $(SRC)menus.c $(INCLUDE)menus.h
	$(GCC) -c $(SRC)menus.c -o $(OBJETOS)menus.o

listas.o: $(SRC)listas.c $(INCLUDE)listas.h
	$(GCC) -c $(SRC)listas.c -o $(OBJETOS)listas.o

relatorios.o: $(SRC)relatorios.c $(INCLUDE)relatorios.h
	$(GCC) -c $(SRC)relatorios.c -o $(OBJETOS)relatorios.o

consultas.o: $(SRC)consultas.c $(INCLUDE)consultas.h
	$(GCC) -c $(SRC)consultas.c -o $(OBJETOS)consultas.o

utils.o: $(SRC)utils.c $(INCLUDE)utils.h
	$(GCC) -c $(SRC)utils.c -o $(OBJETOS)utils.o

