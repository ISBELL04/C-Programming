#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void geta(double* p);
int main() {

	double a[3];
	geta(a);

	printf("%f %f %f", a[0], a[1], a[2]);

	return 0;
}

void geta(double* p) {
	srand(time(NULL));
	*p = rand() % 100;
	*(p + 1) = rand() % 100;
	*(p + 2) = rand() % 100;
}