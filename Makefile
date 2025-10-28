Output.out: $(patsubst *.c,*.o, $(wildcard *.c));
	gcc -o $@ $^
clean:
	rm *.o
