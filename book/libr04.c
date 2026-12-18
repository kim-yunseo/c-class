#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int main() {
	char a[10] = "AB";
	char b[] = "CD";
	strcat(a, b); //문자열 연결
	printf("%s", a);
}