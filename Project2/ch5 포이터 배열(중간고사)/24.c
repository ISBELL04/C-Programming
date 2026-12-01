#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main() {

	int s[3] ,i;
	int* p = s;              //이 줄이 존재할시 포인트로 받고 포인트로 출력하라는 뜻!!!!!
	for (i = 0;i < 3;i++) {
		scanf("%d", p + i);
		printf("%d\n", *(p + i));
	}


	return 0;
}