all: my_vector_app

my_vector_app: main.o vector.o
	gcc main.o vector.o -o my_vector_app

clean:
	rm -f my_vector_app *.o