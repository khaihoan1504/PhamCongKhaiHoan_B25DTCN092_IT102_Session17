#include <stdio.h>
#include <string.h>

int palindrome(char str1[], char str2[]){
	int len1 = strlen(str1), len2 = strlen(str2);
	if (len1 != len2) return 0;
	int i = 0, j = len2 - 1;
	while (i < len1 && j >= 0 ) {
		if (str1[i] != str2[j]) return 0;
		i++;
		j--;
	}
	return 1;
}

int main(){
	
	char str1[50], str2[50];
	printf("Nhap chuoi 1: ");
	fgets(str1, 50, stdin);
	str1[strcspn(str1, "\n")] = 0;
	int len1 = strlen(str1);
	printf("Nhap chuoi 2: ");
	fgets(str2, 50, stdin);
	str2[strcspn(str2, "\n")] = 0;
	int len2 = strlen(str2);
	
	if (palindrome(str1, str2) == 1) printf("La palindrome !");
	else printf("Khong phai la palindrome !");
	
	return 0;
	
}

