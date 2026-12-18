#define _CRT_SECURE_NO_WARNINGS  //정답에 넣을 필요없음
#include <stdio.h>               //여기서부터 복사
//삼항연산자
int main() 
{
	//예제 1
	int score;
	printf("정수를 입력하세요: ");
	scanf("%d", &score);
	printf("%s\n", (score >= 60) ? "합격" : "불합격");
	//(조건)? 참일 때 수행 : 거짓일 때 수행

	//예제 2
	int num1, num2;
	printf("숫자1을 입력하세요: ");
	scanf("%d", &num1);
	printf("숫자2를 입력하세요: ");
	scanf("%d", &num2);
	(num1 >= num2) ? printf("큰수는 %d", num1) : printf("큰수는 %d", num2);

	return 0;
}