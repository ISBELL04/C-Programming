#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
	int a, i;
	float sum = 0;
	int* p = NULL;          //malloc 가르키기위해 (빈공간 만드는 배열)
	printf("학생수 입력: ");
	scanf("%d", &a);
	p = (int*)malloc(a * sizeof(int));     //a개의 방을 만든다(변수)  stdlib.h 필요

	if (p == NULL) {
		printf("동적메모리 할당 오류");
		exit(1);                
	}                                                          //동적메모리 할당 오류찾기(시험에는 안적어도됨)

	printf("국어 점수 %d개 입력: ", a);
	for (i = 0; i < a;i++) {
		scanf("%d", &p[i]);//포인터로 만들지만 배열을 선호(좀 더 쉽다)
		sum += p[i];
	}

	printf("평균은 = %.2f", sum / a);

	free(p);      //반납 필수!!

	return 0;
}