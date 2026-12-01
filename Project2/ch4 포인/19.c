#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void swap(int* p_a, int* p_b);

int main() {

	int a = 100, b = 200;
	printf("a = %d, b = %d\n", a, b);
	swap(&a, &b);
	printf("a = %d, b  %d", a, b);

	return 0;
}
void swap(int* p_a, int* p_b) {
	int c;
	c = *p_a;
	*p_a = *p_b;
	*p_b = c;
}