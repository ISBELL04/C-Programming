#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
	int x,i;
	double* p;
	double sum=0;
	printf("방 계수 입력: ");
	scanf("%d", &x);
	p = (double *)malloc(x * sizeof(double));     //실수 받을떄 포인터 실수 괄로안도 double 단 방의 계수(x)는 정수!!

	printf("%d 개의 숫자입력: ", x);
	for (i = 0; i < x;i++) {
		scanf("%lf", &p[i]);
		sum += p[i];
	}

	for (i = 0; i < x; i++) {
		printf("%.2f\n", p[i]);
	}
	printf("평균은 %.2f",sum / x);


	free(p);

	return 0;
}