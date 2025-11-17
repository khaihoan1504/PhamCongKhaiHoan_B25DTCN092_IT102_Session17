#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int test(char a[], char b[]){
	int len1 = strlen(a), len2 = strlen(b);
	int i = 0, j = 0;
	if (len1 != len2) return 0;
	while (i < len1) {
		if (a[i] != b[j]) return 0;
		i++;
		j++;
	} return 1;
}


int main(){

	char a[50], b[50];
	printf("Nhap chuoi 1: ");
	fgets(a, 50, stdin);
	a[strcspn(a, "\n")] = 0;
	printf("Nhap chuoi 2: ");
	fgets(b, 50, stdin);
	b[strcspn(b, "\n")] = 0;
	if (test(a, b) == 1) printf("Giong nhau !");
	else printf("Khac nhau !");

	return 0;

}

