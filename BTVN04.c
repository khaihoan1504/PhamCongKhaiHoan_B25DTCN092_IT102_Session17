#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int main(){

	char a[50], n;
	printf("Nhap chuoi: ");
	fgets(a, 50, stdin);
	a[strcspn(a, "\n")] = 0;
	printf("Nhap ki tu can xoa trong chuoi: ");
	scanf("%c", &n);
	int len = strlen(a);
	for (int i = 0; i < len; i++) {
		if (a[i] == n) {
			for (int j = i; j < len - 1; j++) {
				a[j] = a[j + 1];
			}
			len--;
			i--;
		}
	}
	a[len] = '\0';
	printf("Chuoi sau khi xoa: %s", a);
	

	return 0;

}

