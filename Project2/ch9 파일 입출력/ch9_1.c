#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	FILE* fp = NULL;      //필수

	fp = fopen("c://temp//simple.txt", "r");     //파일주소와 w = write쓰기모드(없으면 생성), r = read읽기모드

	if (fp == NULL)
		printf("파일열기 실패");
	else
		printf("파일열기 성공");


	fclose(fp);         //오픈후에는 무조건 닫기 close!!
	return 0;
}