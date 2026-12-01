#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void line(int x) {
	int i;
	for (i = 0;i < x;i++) {
		printf("----------------\n");
	}

}

int main() {
	
	int i,n1,n2;
	printf("시작줄,끝줄 각각 찍을까요: ");
	scanf("%d %d", &n1,&n2);
	line(n1);

	for (i = 0;i < 5;i++) {
		printf("%d의 제곱은 %d\n", i, i * i);
	}
	

	line(n2);

	return 0;
}