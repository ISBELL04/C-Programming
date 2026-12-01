#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	FILE* fp = NULL;
	int c;

	fp = fopen("c://temp//simple.txt", "r");     //r= 읽기
	if (fp == NULL) {
		printf("파일 열기 실패");
		return 1;
	}

	while ((c = fgetc(fp)) != EOF)         //c는 fgetc(fp) fp의 적혀있는 글자 하나씩 가져오기
		printf("%c", c);


	fclose(fp);

	return 0;
}