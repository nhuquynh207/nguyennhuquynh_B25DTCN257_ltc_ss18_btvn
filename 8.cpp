#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    // Xóa ký t? xu?ng dòng n?u có
    inputString[strcspn(inputString, "\n")] = '\0';

    int len = strlen(inputString);
    char *pInput = inputString;       // con tr? tr? chu?i g?c
    char *pReverse = reverseString;   // con tr? tr? chu?i d?o

    // Ð?o chu?i b?ng con tr?
    for (int i = 0; i < len; i++) {
        *(pReverse + i) = *(pInput + (len - 1 - i));
    }

    *(pReverse + len) = '\0'; // k?t thúc chu?i

    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
