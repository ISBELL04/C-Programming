#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

struct book {
	int n;
	char title[50];
};

int main() {
	int x,i,y;
	struct book* p;
	printf("책 권수 입력 : ");
	scanf("%d", &x);
	p = (struct book*)malloc(x * sizeof(struct book));
	
	for (i = 0;i < x;i++) {
		printf("책 번호, 이름 입력: ");
		scanf("%d", &p[i].n);
		gets(p[i].title);
	}

	printf("책 몇권 더 추가할까요: ");
	scanf("%d", &y);
	p = realloc(p,(x+y) * sizeof(struct book));      //추가할때 중요!!! realloc(포인터이름, 총계수 * sizeof(형식))

	for (i = x; i < (x+y); i++) {                //for문 안의 내용중요
		printf("추가할 책 번호, 이름 입력: ");
		scanf("%d", &p[i].n);
		gets(p[i].title);
	}

	for (i = 0; i < (x + y);i++) {                         //for문 안의 내용중요
		printf("책 번호: %d , 책이름 %s\n", p[i].n, p[i].title);
	}

	return 0;
}