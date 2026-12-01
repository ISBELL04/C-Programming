#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main() {

	int s[5], i,sum=0;

	for (i = 0;i < 5;i++) {
		printf("%d번째 학생의 점수를 입력하시오 : ", i+1);
		scanf("%d", &s[i]);
		sum += s[i];
	}

	printf("다섯명의 학생의 평균은 %.2f 입니다.", sum/5.0);

	return 0;
}