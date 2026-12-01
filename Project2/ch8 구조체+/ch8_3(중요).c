#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student {
	int number;
	char name[10];
	double major[3];
	double avg;
};

int main() {
	
	struct student s[3];
	int i,j;

	for (i = 0; i < 3;i++) {
		printf("----%d번쨰 학생----\n", i + 1);
		printf("학번: ");
		scanf("%d", &s[i].number);
		printf("이름: ");
		scanf("%s", s[i].name);
		printf("국어 영어 수학 점수: ");
		for (j = 0; j < 3; j++) {
			scanf("%lf", &s[i].major[j]);
		}
		printf("\n");
	}

	for (i = 0;i < 3;i++) {
		for (j = 0; j < 3; j++) {
			s[i].avg += s[i].major[j];
		}
		s[i].avg = s[i].avg / 3.0;
	}

	for (i = 0; i < 3; i++) {
		printf("%s님의 학번은 %d 평균은 %.2lf입니다\n", s[i].name, s[i].number, s[i].avg);
	}
		
	



	return 0;
}