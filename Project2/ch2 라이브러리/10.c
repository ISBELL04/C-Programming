#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define PI 3.141592

int main() {
	
	float x= 60, result;

	result = sin(PI * x / 180.0);
	printf("%.2f", result);


	return 0;
}
