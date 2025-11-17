#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pass[100];

    printf("Nhap mat khau: ");
    fgets(pass, 100, stdin);
    pass[strcspn(pass, "\n")] = 0;

    int len = strlen(pass);
    int hasUpper = 0;
    int hasLower = 0;
    int hasDigit = 0;
    int hasSpecial = 0;

    for (int i = 0; i < len; i++) {
        if (isupper(pass[i])) hasUpper = 1;
        else if (islower(pass[i])) hasLower = 1;
        else if (isdigit(pass[i])) hasDigit = 1;
        else hasSpecial = 1;
    }

    if (len >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Hop le");
    else
        printf("Khong hop le");

    return 0;
}

