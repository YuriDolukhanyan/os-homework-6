#include <stdio.h>

int main() {
	int a = 1;
	char b = 'y';
	double c = 3.14;
	short d = 2;

	printf("sizeof int: %ld bytes\n", sizeof(a));
	printf("sizeof char: %ld bytes\n", sizeof(b));
	printf("sizeof double: %ld bytes\n", sizeof(c));
	printf("sizeof short: %ld bytes\n", sizeof(d));

	printf("address of int: %p\n", (void*)&a);
	printf("address of char: %p\n", (void*)&b);
	printf("address of double: %p\n", (void*)&c);
	printf("address of short: %p\n", (void*)&d);

	return 0;
}
