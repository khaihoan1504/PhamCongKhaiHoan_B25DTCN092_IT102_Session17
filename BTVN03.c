#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int main(){

	char a[50], b[50];
	printf("Nhap chuoi 1: ");
	fgets(a, 50, stdin);
	a[strcspn(a, "\n")] = 0;
	printf("Nhap chuoi 2: ");
	fgets(b, 50, stdin);
	b[strcspn(b, "\n")] = 0;
	strcat(a, " ");
	strcat(a, b);
	printf("Noi hai chuoi: %s", a);


	return 0;

}

