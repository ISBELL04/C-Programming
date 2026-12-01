#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student {
	int number;
	char name[10];
	double grade;
};
int main() {

	struct student s[2];
	struct student* p = &s;     //포인터 선언시 struct 이름 적어야함!!
	int i;
	
	for (i = 0;i < 2;i++) {
		printf("%d번째 학생의 학번 이름 학점을 입력해주세요 : ",i+1);
		scanf("%d %s %lf", &(p + i)->number, (p + i)->name, &(p + i)->grade);
	}
	for (i = 0;i < 2;i++) {
		printf("%d번째 학생의 학번: %d 이름: %s 학점: %.2lf\n", i + 1, (p + i)->number, (p + i)->name, (p + i)->grade);
	}




	return 0;
}