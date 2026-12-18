#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	FILE *fp = fopen("data.txt", "r");
	int ch = fgetc(fp);
	printf("%c", ch);   //h
	fclose(fp);

	fp = fopen("data2.txt", "w");
	fprintf(fp, "Hello\n");
	fprintf(fp, "123");
	fclose(fp);
}