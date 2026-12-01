#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	FILE* fp1 = NULL;
	FILE* fp2 = NULL;
	int n;

	fp1 = fopen("c://temp//simple.txt", "r");
	fp2 = fopen("c://temp//simple1.txt", "w");

	if (fp1 == NULL || fp2==NULL) {
		printf("파일 열기 실패");
		return 1;
	}

	printf("정수 3를 파일로 부터 입력: ");
	fscanf(fp1,"%d", &n);             //파일에서 불러오기
	printf("%d ", n);
	fprintf(fp2, "%d\n",n);        //파일에 적기(형식지정(정수 ,실수))

	fscanf(fp1, "%d", &n);
	printf("%d ", n);
	fprintf(fp2, "%d\n", n);

	fscanf(fp1, "%d", &n);
	printf("%d ", n);
	fprintf(fp2, "%d\n", n);


	fclose(fp1);
	return 0;
}