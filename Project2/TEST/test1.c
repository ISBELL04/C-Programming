#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int even(int);
int absolute(int n);
int sign(int n);
int main() {
	int a,Even, Absolute, Sign;
	
	printf("정수를 입력 하시오 :");
	scanf("%d", &a);
	Even = even(a);
	if (Even == 1)
		printf("주어진 정수는 짝수 입니다\n");
	else
		printf("주어진 정수는 홀수 입니다\n");
	
	Absolute = absolute(a);
	printf("주어진 정수의 절대값은 %d입니다\n", Absolute);
	
	Sign = sign(a);
	if (Sign == -1)
		printf("주어진 정수는 음수 입니다\n");
	else if (Sign == 1)
		printf("주어진 정수는 양수 입니다\n");
	else
		printf("주어진 정수는 0 입니다");


	return 0;
}

int even(int n) {
	if (n % 2 == 0)
		return 1;
	else
		return 0;
}

int absolute(int n) {
	if (n < 0)
		return n * -1;
	else
		return n;
}

int sign(int n) {
	if (n < 0)
		return -1;
	else if (n > 0)
		return 1;
	else
		return 0;
}