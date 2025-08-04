CC = gcc
CFLAGS = -Wall -std=c99
TARGETS = ex4-1 ex4-2 ex4-3 ex4-4 ex4-5 ex4-6 ex4-7

all: $(TARGETS)

ex4-1: ex4-1.c
	$(CC) $(CFLAGS) -o ex4-1 ex4-1.c -lm

ex4-2: ex4-2.c
	$(CC) $(CFLAGS) -o ex4-2 ex4-2.c

ex4-3: ex4-3.c
	$(CC) $(CFLAGS) -o ex4-3 ex4-3.c

ex4-4: ex4-4.c
	$(CC) $(CFLAGS) -o ex4-4 ex4-4.c

ex4-5: ex4-5.c
	$(CC) $(CFLAGS) -o ex4-5 ex4-5.c -lm

ex4-6: ex4-6.c
	$(CC) $(CFLAGS) -o ex4-6 ex4-6.c

ex4-7: ex4-7.c
	$(CC) $(CFLAGS) -o ex4-7 ex4-7.c

clean:
	rm -f $(TARGETS)
