#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void minmax(int data[], int n, int* min, int* max);

int main() {

	int mn, mx, a, data[10],i;
	scanf("%d", &a);
	for (i = 0;i < a;i++) {
		scanf("%d", &data[i]);
	}
	minmax(data, a, &mn, &mx);

	printf("%d %d", mn, mx);
	

	return 0;
}

void minmax(int data[], int n, int* min, int* max) {
	int i;
	*min = data[0];
	*max = data[0];
	for (i = 1;i < n;i++) {
		*min = (*min > data[i]) ? data[i] : *min;
		*max = (*max > data[i]) ? *max : data[i];
	}
}