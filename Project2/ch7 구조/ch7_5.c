#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student {
	int number;
	char name[10];
	double gpa[2];
	char home[50];
};

int main() {
	struct student p1;

	printf("학번, 이름, 1학기 학점, 2학기 학점, 주소 입력: ");
	scanf("%d %s %lf %lf", &p1.number, p1.name, &p1.gpa[0],&p1.gpa[1]);
	getchar();
	gets(p1.home);

	printf("%s님은 학번은 %d이며 1학기 학점은 %.2f 2학기 학점은 %.2f이며 주소는 %s입니다.\n", p1.name, p1.number, p1.gpa[0], p1.gpa[1], p1.home);



	return 0;
}