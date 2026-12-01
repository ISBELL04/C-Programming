#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct data {
	int year;
	int month;
	int day;
};

struct student {
	int number;
	char name[10];
	double grade;
	struct data dob;    //구조체 안의 구조체
	char blood[3];     //널 값까지해서 3개 (AB널)
};

int main() {

	struct student s1;
	printf("학번: ");
	scanf("%d", &s1.number);
	printf("이름: ");
	scanf("%s", s1.name);
	printf("학점: ");
	scanf("%lf", &s1.grade);

	printf("생년월일(예: 1999 8 5): ");
	scanf("%d %d %d", &s1.dob.year, &s1.dob.month, &s1.dob.day);           //구조체 안의 구조체 꺼내 쓰는법

	printf("혈액형: ");
	scanf("%s", s1.blood);            

	printf("%d년 %d월 %d일 %s님의 학점은 %.2lf이고 학번은 %d 혈액형은 %s입니다", s1.dob.year, s1.dob.month, s1.dob.day, s1.name, s1.grade, s1.number,s1.blood);

	return 0;
}