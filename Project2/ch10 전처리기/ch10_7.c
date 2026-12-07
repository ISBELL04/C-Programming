#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
struct Book {
	char b_name[50];
	char name[50];
	int number;
	int price;
};

int main() {
	int x,i;
	struct Book* p;
	printf("책을 얼마나 가지고 계신가요? ");
	scanf("%d", &x);
	p = (struct Book*)malloc(x * sizeof(struct Book));

	for (i = 0; i < x;i++) {
		getchar();
		printf("%d번째 책의 이름: ", i + 1);
		gets(p[i].b_name);
		printf("책의 저자: ");
		gets(p[i].name);
		printf("책의 페이지수: ");
		scanf("%d", &p[i].number);
		printf("책의 가격: ");
		scanf("%d", &p[i].price);
	}

	printf("\n\n소장하고 있는 책을 출력합니다.\n");
	printf("==============\n");

	for (i = 0;i < x;i++) {
		printf("%d번째 책: %s\n", i + 1, p[i].b_name);
		printf("저자: %s\n", p[i].name);
		printf("페이지수: %d\n", p[i].number);
		printf("가격: %d\n", p[i].price);
		printf("=============\n");
	}

	free(p);

	return 0;
}