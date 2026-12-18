#include <stdio.h>
#include <string.h>
int main() {
	int a[5] = { 1,2,3,4,5 };
	memset(a, 0, sizeof(a)); //초기값
	printf("%d", a[4]);
}