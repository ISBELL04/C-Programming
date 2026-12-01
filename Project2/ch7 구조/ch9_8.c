#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	FILE* fp1 = NULL;
	FILE* fp2 = NULL;
	int a[3][3];
	int i,j;

	fp1 = fopen("c://temp//simple.txt", "r");
	fp2 = fopen("c://temp//simple1.txt", "w");

	if (fp1 == NULL || fp2 == NULL) {
		printf("파일 열기 실패");
		return 1;
	}

	for (i = 0;i < 3;i++) {
		fscanf(fp1, "%d %d", &a[i][0], &a[i][1]);
		a[i][2] = a[i][0] + a[i][1];
	}
	for (i = 0;i < 3;i++) {
		for (j = 0;j < 3;j++) {
			fprintf(fp2, "%d ", a[i][j]);
		}
		fprintf(fp2, "\n");
	}

	fclose(fp1);
	fclose(fp2);
	return 0;
}