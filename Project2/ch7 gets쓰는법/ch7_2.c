#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

void encrypt(char cipher[], int shift);

int main() {

	char cipher[50];
	int shift = 3;

	printf("문자열을 입력하세요: ");
	gets(cipher);

	encrypt(cipher, shift);


	return 0;
}

void encrypt(char cipher[], int shift) {
	int i = 0;
	for(i = 0; i < strlen(cipher);i++) {
		if (cipher[i] >= 'a' && cipher[i] <= 'z') {
			cipher[i] += shift;
			if (cipher[i] > 'z')         //아스키코드 소문자를 벗어나는 순간
				cipher[i] -= 26;       
		}
	}
	printf("암호화된 문자열: %s", cipher);

}