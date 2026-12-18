#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int sum(int i, int j); //함수의 선언부, 함수 원형
int mul(int x, int y);

int main(void)
{

	int num1, num2;
	printf("숫자1을 입력하세요: ");
	scanf("%d", &num1);
	printf("숫자2를 입력하세요: ");
	scanf("%d", &num2);

	int a = sum(num1, num2);  //함수 호출
	int b = mul(num1, num2); // 함수 호출

	printf("더한 결과는 : %d\n", a);
	printf("곱한 결과는 : %d\n", b);
	return 0;
}

int sum(int i, int j) {
	int k = i + j;
	return k;
}

int mul(int x, int y) {
	int q = x * y;
	return q;
}