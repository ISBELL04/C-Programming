#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void sortEliminateDuplicate(int arry[], int* size);
//배열의 크기도 받아라?? 그러면...배열을 정수중 가장 큰값으로 해놓고 변수를 받아라? 일단 10이라고 하니.. 
int main() {
	int arry[10],i,size;
	size = 10;
	for (i = 0; i < size; i++) {
		scanf("%d", &arry[i]);
	}
	sortEliminateDuplicate(arry, &size);
	for (i = 0; i < size; i++) {
		printf("%d ", arry[i]);
	}



	return 0;
}
void sortEliminateDuplicate(int arry[], int* size) {
	int i,j,a,new_arry[10],count = 0;
   //오름차순 정렬
	for (i = 0; i < *size; i++) {
		for (j = i+1; j < *size; j++) {
			if (arry[i] > arry[j]) {
				a = arry[i];
				arry[i] = arry[j];
				arry[j] = a;
			}
		}
	}
	//중복 제거 흠.....새로운 배열 생성후 덮어 쓰기? 
	new_arry[count++] = arry[0];

	for (i = 1; i < *size;i++) {
		if (arry[i] != arry[i - 1]) {
			new_arry[count++] = arry[i];
		}
	}

	for (i = 0; i < count; i++) {
		arry[i] = new_arry[i];
	}

	*size = count;

}