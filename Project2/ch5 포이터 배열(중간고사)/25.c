#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void get_sum(int* p, int n, double* p_result);
void get_scf(int* p, int n);

int main() {

	int data[5];
	double result;
	printf("숫자 다섯개 입력해주세요 : ");
	get_scf(data, 5);
	get_sum(data,5,&result);
	printf("%.2f", result);

	return 0;
}

void get_scf(int *p, int n) {
	int i;
	for (i = 0;i < n;i++) {
		scanf("%d", p + i);
	}
}

void get_sum(int* p,int n, double*p_result) {
	int i, sum=0;
	for (i = 0; i < n;i++) {
		sum += *(p + i);
	}
	*p_result = (double)sum / n;
}