#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student {
	int number;
	char name[10];
	double grade;
};
int main() {

	struct student s1 = { 1234,"홍길동",3.4 };
	struct student* p;     //포인터 선언시 struct 이름 적어야함!!
	p = &s1;

	printf("%d %s %.2lf\n", (*p).number, (*p).name, (*p).grade);   //(*p).변수 이런식으로 작성!!!! 이런게 있구나 알아두기
	printf("%d %s %.2lf\n", p->number, p->name, p->grade);   //p->변수 이런식으로도 가능 .이 필요X


	


	return 0;
}