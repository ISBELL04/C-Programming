#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

float findmin(float a, float b, float c);
int main() {

	float a,b,c,result;

	printf("실수 3개를 입력 하시오: ");
	scanf("%f %f %f", &a, &b, &c);
	result = findmin(a,b,c);

	printf("%.2f, %.2f, %.2f의 실수중 가장 작은 값은 %.2f입니다.", a, b, c, result);


	return 0;
}

float findmin(float a, float b, float c) {
	float result;
	result = a;
	result = result > b ? b : result;
	result = result > c ? c : result;
	return result;
}
