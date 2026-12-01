#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct people {
	char name[10];
	char add[50];
	char num[20];
};

int main() {
	struct people p1;

	printf("이름을 입력 하시오: ");
	scanf("%s", p1.name);

	getchar();
	printf("주소을 입력 하시오: ");
	gets(p1.add);

	printf("전화번호를 입력 하시오: ");
	gets(p1.num);

	printf("이름 : %s\n", p1.name);
	printf("주소 : %s\n", p1.add);
	printf("전화번호 : %s\n", p1.num);


	return 0;
}