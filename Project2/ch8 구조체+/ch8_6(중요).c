#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct date{
	int month;
	int day;
	int year;
};
struct student {
	int number;
	char name[20];
	double grade;
	struct date* dob;    //<-중요
};
int main() {

	struct date d;
	struct student s;
	s.dob = &d;               //<-중요
	printf("생년월일(2000,12,30): ");
	scanf("%d,%d,%d", &d.year, &d.month, &d.day);

	printf("학번 이름 학점 입력: ");
	scanf("%d %s %lf", &s.number, s.name, &s.grade);

	
	printf("생년월일 : %d %d %d", s.dob->year, s.dob->month, s.dob->day);

	


	return 0;
}