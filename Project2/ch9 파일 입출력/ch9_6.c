#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	FILE* fp1 = NULL;
	FILE* fp2 = NULL;
	char c[100];

	fp1 = fopen("c://temp//simple.txt", "r");
	fp2 = fopen("c://temp//simple1.txt", "w");

	if (fp1 == NULL || fp2 == NULL) {
		printf("파일 열기 실패");
		return 1;
	}

	while ((fgets(c,100,fp1)) != NULL)       //파일 복사     fgetc(단문자), fgets(문자열) 차이 확인!!
		fputs(c, fp2);                            //fputc(단문자) fputs(문자열)

	fclose(fp1);
	fclose(fp2);

	return 0;
}