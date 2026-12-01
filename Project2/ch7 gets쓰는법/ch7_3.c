#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void encrypt(char cipher[], int shift);
void decrypt(char cipher[], int shift);


int main() {

	char cipher[50];
	int shift = 3;

	printf("문자열을 입력하세요: ");
	gets(cipher);

	encrypt(cipher, shift);
	decrypt(cipher, shift);

	return 0;
}

void encrypt(char cipher[], int shift) {
	int i = 0;
	while (cipher[i] != '\0') {
		if (cipher[i] >= 'a' && cipher[i] <= 'z') {
			cipher[i] += shift;
			if (cipher[i] > 'z')         //아스키코드 소문자를 벗어나는 순간
				cipher[i] -= 26;       
		}
		i++;
	}
	printf("암호화된 문자열: %s\n", cipher);

}

void decrypt(char cipher[], int shift) {
	int i = 0;
	while (cipher[i] != '\0') {
		if (cipher[i] >= 'a' && cipher[i] <= 'z') {
			cipher[i] -= shift;
			if (cipher[i] < 'a')         //아스키코드 소문자를 벗어나는 순간
				cipher[i] += 26;
		}
		i++;
	}
	printf("암호화된 문자열: %s", cipher);

}