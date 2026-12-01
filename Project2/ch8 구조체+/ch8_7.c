#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 5
struct student {
	int number;
	char name[20];
	double grade;
};

double S_avg(struct student *p, int size);

int main() {

	struct student s[SIZE];
	int i;
	double avg;

	for (i = 0;i < SIZE;i++) {
		printf("%d번째 학생 학번 이름 학점 입력: ",i+1);
		scanf("%d %s %lf", &s[i].number, s[i].name, &s[i].grade);
	}

	avg = S_avg(&s, SIZE);
	printf("평균은 %.2lf입니다", avg);

	return 0;
}

double S_avg(struct student *p, int size) {
	int i;
	double sum = 0;
	for (i = 0;i < size;i++) {
		sum += (p + i)->grade;
	}
	return sum / size;
}