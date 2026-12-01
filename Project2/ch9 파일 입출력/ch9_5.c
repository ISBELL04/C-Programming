#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	FILE* fp = NULL;
	char a[100];

	fp = fopen("c://temp//simple.txt", "w");

	printf("내 이름 입력(영어): "); 
	gets(a);                //scanf는 띄어쓰기 반영X 따라서 gets가 낫다
	fputs(a, fp);
	
	fprintf(fp,"\n");
	
	printf("친구 이름 입력(영어): ");
	gets(a);
	fputs(a, fp);

	if (fp == NULL) {
		printf("파일 열기 실패");
		return 1;
	}


	fclose(fp);

	return 0;
}