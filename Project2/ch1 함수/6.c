#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

get_integer(void);
is_prime(int);

int main() {

	int n,result;
	n = get_integer();
	result = is_prime(n);

	if (result == 1)
		printf("%d는 소수입니다.\n", n);
	else
		printf("%d는 소수가 아닙니다\n", n);

	return 0;
}

int get_integer() {
	int x;
	printf("숫자 하나를 입력해주세요 : ");
	scanf("%d", &x);
	return x;
}

int is_prime(int a) {
	int i;
	for (i = 2; i <a; i++) {
		if (a % i == 0) {
			return 0;
		}
	}
	return 1;
}