#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void findsum(int data[], int n, int* sum);

int main() {

	int sum, a, data[10], i;
	scanf("%d", &a);
	for (i = 0;i < a;i++) {
		scanf("%d", &data[i]);
	}
	findsum(data, a, &sum);

	printf("%d", sum);



	return 0;
}

void findsum(int data[], int n, int* sum) {
	int i;
	*sum = 0;
	for (i = 0;i < n;i++) {
		*sum += data[i];
	}
}