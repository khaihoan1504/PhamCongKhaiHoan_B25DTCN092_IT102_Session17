#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int main(){

	char a[50];
	printf("Nhap chuoi: ");
	fgets(a, 50, stdin);
	a[strcspn(a, "\n")] = 0;

	char word[50], longest[50];
	int i = 0, len = 0, lenMax = 0;
	while (a[i] != '\0') {
		while (a[i] == ' ') i++;
		len = 0;
		while (a[i] != ' ' && a[i] != '\0') {
			word[len] = a[i];
			len++;
			i++;
		}
		word[len] = '\0';
		
		if (len > lenMax) {
			lenMax = len;
			strcpy(longest, word);
		}
	}
	
	printf("%s", longest);
	
	return 0;

}

