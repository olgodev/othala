CFLAGS = -Wall -Wextra -std=c23 -g -fsanitize=address

build/main: src/main.c 
	gcc $(CFLAGS) src/main.c -o build/main $(shell pkg-config --cflags --libs raylib)

run: build/main
	LSAN_OPTIONS=suppressions=lsan.supp ./build/main
