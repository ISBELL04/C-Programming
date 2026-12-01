#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main() {

	int x = 100, y = 200;
	int* p;

	p = &x;
	printf("p의 값 = %x\n", p);
	printf("*p의 값 = %d\n", *p);

	p = &y;
	printf("p의 값 = %x\n", p);
	printf("*p의 값 = %d\n", *p);

	return 0;
}