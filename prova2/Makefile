CC = gcc
CFLAGS = -Wall -Wextra

.PHONY: clean

bin/sistema: obj/main.o obj/menu_principal.o obj/equipamentos.o
	mkdir -p bin/
	$(CC) $^ -o $@ -lm

obj/main.o: src/main.c include/menu_principal.h include/equipamentos.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/main.c -Iinclude -o obj/main.o

obj/menu_principal.o: src/menu_principal.c include/menu_principal.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/menu_principal.c -Iinclude -o obj/menu_principal.o

obj/equipamentos.o: src/equipamentos.c include/equipamentos.h
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/equipamentos.c -Iinclude -o obj/equipamentos.o



clean:
	rm -f obj/* bin/*