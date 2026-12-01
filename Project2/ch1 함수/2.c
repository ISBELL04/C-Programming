#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int Add(int , int );
int Sub(int , int );
int Big(int x, int y); //변수 이름은 적어도 되고 안적어도 된다.(상관X)

int main() {

	int a, b,sum,minus,max;
	printf("두숫자 입력: ");
	scanf("%d %d", &a, &b);

	sum = Add(a, b);
	minus = Sub(a, b);
	max = Big(a, b);

	printf("%d + %d = %d\n", a, b, sum);
	printf("%d - %d = %d\n",a,b, minus);
	printf("두수중 큰수는 %d이다\n", max);


	return 0;
}

int Add(int x, int y) {
	return x + y;
}

int Sub(int x, int y) {
	return x - y;
}

int Big(int x, int y) {
	return (x > y) ? x : y;
}