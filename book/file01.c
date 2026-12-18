#include <stdio.h>
int main() {
	FILE *fp = fopen("data.txt", "r");
	char str[10];
	fgets(str, 10, fp);
	printf("[%s]", str);
}