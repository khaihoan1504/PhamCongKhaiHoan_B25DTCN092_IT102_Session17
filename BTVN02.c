#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	
	char a[50], b[50];
	
	printf("Nhap chuoi 1: ");
	fgets(a, 50, stdin);
	a[strcspn(a, "\n")] = 0;
	int len1 = strlen(a);
	for (int i = 0; i < len1; i++) {
		a[i] = toupper(a[i]);
	}
	fputs(a, stdout);
	printf("\n");
	
	printf("Nhap chuoi 2: ");
	fgets(b, 50, stdin);
	b[strcspn(b, "\n")] = 0;
	int len2 = strlen(b);
	for (int i = 0; i < len2; i++) {
		b[i] = tolower(b[i]);
	}
	fputs(b, stdout);
	printf("\n");

	return 0;
	
}

