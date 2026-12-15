all:
	gcc src/arrays.c src/main.c -o app

test:
	gcc src/arrays.c tests/test_arrays.c -o test_arrays && ./test_arrays

clean:
	rm -f app test_arrays
