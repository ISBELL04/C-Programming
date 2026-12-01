#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main() {

	int a = 10,b;
	int* p = NULL;
	p = &a;
	++(*p);
	printf("%d\n", *p);
	printf("%d\n", ++(*p));
	printf("%d\n", a);

	b = a + ++(*p) + (*p)++;  //12 12 12 (괄호 필수!!)
	printf("a=%d, b=%d", a, b);

	return 0;
}