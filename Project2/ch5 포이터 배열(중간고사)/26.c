#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void Rand(double* score_rand, int n);
void Avg(double* score_avg, double n, double* avg_result);
void get_prf(double* score_print, int n);

int main() {

	double score[20],result;
	srand(time(NULL));
	Rand(score,10);
	Avg(score,10,&result);
	get_prf(score, 10);
	printf("%.2f", result);

	return 0;
}

void Rand(double* score_rand, int n) {
	int i;
	for (i = 0;i < n;i++) {
		*(score_rand + i) = rand() % 101;
	}
}

void Avg(double* score_avg, double n, double* avg_result) {
	int i,sum = 0;
	for (i = 0; i < n; i++) {
		sum += *(score_avg + i);
	}
	*avg_result = (double)sum / n;
}

void get_prf(double* score_print, int n) {
	int i;
	for (i = 0;i < n;i++) {
		printf("score[%d] = %.2f\n", i, *(score_print + i));
	}
}