#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	FILE* fp = NULL;
	char line[100];

	fp = fopen("c://temp//simple.txt", "r");

	if (fp == NULL) {
		printf("파일 열기 실패");
		return 1;
	}

	//fputs("I am a boy\n", fp);    w사용
	//fputs("Hello World\n", fp);

	while (fgets(line, 100, fp) != NULL) {                 //fgetc(리스트이름 , 리스트최대크기, fp) != NULL!!! 널써야함 문자열일때는 단문자일때 EOF
		printf("%s", line);
	}

	fclose(fp);

	return 0;
}