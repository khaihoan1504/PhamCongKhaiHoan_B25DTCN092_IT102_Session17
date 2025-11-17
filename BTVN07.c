#include <stdio.h>
#include <string.h>

int main() {
    char A[100], B[100];

    printf("Nhap chuoi A: ");
    fgets(A, 100, stdin);
    A[strcspn(A, "\n")] = 0;

    printf("Nhap chuoi B: ");
    fgets(B, 100, stdin);
    B[strcspn(B, "\n")] = 0;

    int lenA = strlen(A);
    int lenB = strlen(B);
    int found = 0;

    for (int i = 0; i <= lenA - lenB; i++) {
        int ok = 1;
        for (int j = 0; j < lenB; j++) {
            if (A[i + j] != B[j]) {
                ok = 0;
                break;
            }
        }
        if (ok == 1) {
            found = 1;
            break;
        }
    }

    if (found == 1)
        printf("Co");
    else
        printf("Khong");

    return 0;
}

