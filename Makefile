OBJS = src/main.o src/queue.o src/input.o src/output.o src/sort.o src/fileio.o
CFLAGS = -Iinclude

lab4: $(OBJS)
	gcc $(OBJS) -o lab4 -lm

src/main.o: src/main.c
	gcc $(CFLAGS) -c src/main.c -o src/main.o

src/queue.o: src/queue.c
	gcc $(CFLAGS) -c src/queue.c -o src/queue.o

src/input.o: src/input.c
	gcc $(CFLAGS) -c src/input.c -o src/input.o

src/output.o: src/output.c
	gcc $(CFLAGS) -c src/output.c -o src/output.o

src/sort.o: src/sort.c
	gcc $(CFLAGS) -c src/sort.c -o src/sort.o

src/fileio.o: src/fileio.c
	gcc $(CFLAGS) -c src/fileio.c -o src/fileio.o