#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
	int a,i;
	int* p = NULL;          //malloc 가르키기위해 (빈공간 만드는 배열)
	printf("몇개의 정수 방이 필요: ");
	scanf("%d", &a);
	p = (int*)malloc(a * sizeof(int));     //a개의 방을 만든다(변수)  stdlib.h 필요

	printf("%d개의 정수 입력: ",a);
	for (i = 0; i < a;i++) {
		scanf("%d", &p[i]);                       //포인터로 만들지만 배열을 선호(좀 더 쉽다)
	}

	for (i = 0;i < a;i++) {
		printf("p[%d] = %d\n", i, p[i]);
	}

	free(p);      //반납 필수!!

	return 0;
}