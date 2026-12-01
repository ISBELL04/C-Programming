#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	FILE* fp = NULL;

	fp = fopen("c://temp//simple.txt", "a");     //w = 내용추가시 이전 내용 삭제됨  ,a = 내용뒤에 추가됨(파일내용이 살아있음)
	if (fp == NULL) {
		printf("파일 열기 실패");
		return 1;
	}

	fputc('f', fp);         //fputc('쓸글자', 장소(fp));
	fputc('g', fp);
	fputc('h', fp);                 

	fclose(fp);

	return 0;
}