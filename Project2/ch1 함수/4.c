#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

Add(int a, int b);

int main() {

	int x, y, sum,min,max;
	printf("두수 입력:");
	scanf("%d %d", &x, &y);

	max = (x > y) ? x : y;
	min = (x < y) ? x: y;

	sum = Add(min, max);

	printf("%d부터 %d까지 합은%d입니다",min,max, sum);

	return 0;
}

int Add(int a, int b) {
	int i,sum=0;
	
	for (i = a;i <= b;i++) {
		sum += i;
	}

	return sum;
}