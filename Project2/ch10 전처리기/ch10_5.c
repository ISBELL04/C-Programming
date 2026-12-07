#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

struct book {
	int n;
	char title[50];
};

int main() {
	int x,i;
	struct book *p;          //구조체 포인터
	printf("책 몇권: ");
	scanf("%d", &x);
	p = (struct book*)malloc(x * sizeof(struct book));
	//p = (struct book*)calloc(x, sizeof(struct book));      calloc/malloc차이 쉼표이냐 * 이냐의 차이(시험에서 뭘쓰는 상관X 단 (, *)차이 외우기

	for (i = 0; i < x; i++) {
		printf("----%d번째 책----\n",i+1);
		printf("책 번호와 이름 입력: ");
		scanf("%d", &p[i].n);
		gets(p[i].title);          //띄워쓰기 때문에
	}

	printf("\n");

	for (i = 0; i < x;i++) {
		printf("%d호 책 이름: %s\n", p[i].n, p[i].title);
	}


	free(p);
	return 0;
}