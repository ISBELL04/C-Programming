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

	struct student s[3];
	int i;

	printf("3명의 학생의 정보를 넣어주세요. \n");

	for (i = 0; i < 3; i++) {
		printf("---------%d번째 학생------- \n", i + 1);
		printf("학번: ");
		scanf("%d", &s[i].number);
		printf("이름: ");
		scanf("%s", s[i].name);
		printf("학점: ");
		scanf("%lf", &s[i].grade);

		printf("생년월일(예: 1999 8 5): ");
		scanf("%d %d %d", &s[i].dob.year, &s[i].dob.month, &s[i].dob.day);           //구조체 안의 구조체 꺼내 쓰는법

		printf("혈액형: ");
		scanf("%s", s[i].blood);
		printf("\n");
	}
	for (i = 0; i < 3; i++) {
		printf("%d년 %d월 %d일 %s님의 학점은 %.2lf이고 학번은 %d 혈액형은 %s입니다\n", s[i].dob.year, s[i].dob.month, s[i].dob.day, s[i].name, s[i].grade, s[i].number, s[i].blood);
	}




	return 0;
}