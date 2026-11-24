CC = gcc
CFLAGS = -Wall -Wextra

.PHONY: clean

bin/escola: obj/main.o obj/menu_principal.o obj/aluno.o obj/notas.o
	mkdir -p bin/
	$(CC) $^ -o $@ -lm

obj/main.o: src/main.c include/aluno.h include/notas.h include/menu_principal.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/main.c -Iinclude -o obj/main.o

obj/menu_principal.o: src/menu_principal.c include/menu_principal.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/menu_principal.c -Iinclude -o obj/menu_principal.o

obj/aluno.o: src/aluno.c include/aluno.h include/notas.h
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/aluno.c -Iinclude -o obj/aluno.o

obj/notas.o: src/notas.c include/notas.h
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/notas.c -Iinclude -o obj/notas.o

	

clean:
	rm -f obj/* bin/*