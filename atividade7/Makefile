CC = gcc
CFLAGS = -Wall -Wextra -Iinclude

TARGET = bin/escola
OBJS = obj/main.o obj/menu_principal.o obj/aluno.o obj/cadastro.o obj/arquivo.o obj/relatorio.o

ifeq ($(OS),Windows_NT)
	SHELL = cmd.exe
	MKDIR_OBJ = if not exist obj mkdir obj
	MKDIR_BIN = if not exist bin mkdir bin
	CLEAN_CMD = if exist obj\*.o del /Q obj\*.o & if exist bin\*.exe del /Q bin\*.exe
else
	MKDIR_OBJ = mkdir -p obj
	MKDIR_BIN = mkdir -p bin
	CLEAN_CMD = rm -f obj/*.o bin/*
endif

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(MKDIR_BIN)
	$(CC) $(OBJS) -o $(TARGET)

obj/main.o: src/main/main.c include/menu_principal.h include/cadastro.h
	$(MKDIR_OBJ)
	$(CC) $(CFLAGS) -c src/main/main.c -o obj/main.o

obj/menu_principal.o: src/menu_principal.c include/menu_principal.h include/aluno.h include/cadastro.h include/arquivo.h include/relatorio.h
	$(MKDIR_OBJ)
	$(CC) $(CFLAGS) -c src/menu_principal.c -o obj/menu_principal.o

obj/aluno.o: src/aluno.c include/aluno.h
	$(MKDIR_OBJ)
	$(CC) $(CFLAGS) -c src/aluno.c -o obj/aluno.o

obj/cadastro.o: src/cadastro.c include/cadastro.h include/aluno.h
	$(MKDIR_OBJ)
	$(CC) $(CFLAGS) -c src/cadastro.c -o obj/cadastro.o

obj/arquivo.o: src/arquivo.c include/arquivo.h include/cadastro.h include/aluno.h
	$(MKDIR_OBJ)
	$(CC) $(CFLAGS) -c src/arquivo.c -o obj/arquivo.o

obj/relatorio.o: src/relatorio.c include/relatorio.h include/cadastro.h include/aluno.h
	$(MKDIR_OBJ)
	$(CC) $(CFLAGS) -c src/relatorio.c -o obj/relatorio.o

clean:
	$(CLEAN_CMD)