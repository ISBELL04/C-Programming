#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

double Square(double x);

int main() {

	double x,result;
	printf("숫자 입력 : ");
	scanf("%lf", &x);

	result = Square(x);

	printf("%lf의 제곱은 %lf이다", x, result);

	return 0;
}

double Square(double x) {
	return x * x;
}