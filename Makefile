OBJS = src/main.o src/queue.o src/input.o src/output.o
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