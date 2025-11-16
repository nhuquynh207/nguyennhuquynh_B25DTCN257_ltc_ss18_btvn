#include <stdio.h>

void themPhanTu(int *arr, int *n, int pos, int value) {
    // D?ch chuy?n các ph?n t? sang ph?i
    for (int i = *n; i > pos; i--) {
        *(arr + i) = *(arr + (i - 1));
    }

    // Gán giá tr? m?i vào v? trí pos
    *(arr + pos) = value;

    // Tang kích thu?c m?ng
    (*n)++;
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int arr[100] = {3, 6, 9, 12, 15};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(arr, n);

    int pos = 2;     // v? trí mu?n thêm
    int value = 99;  // giá tr? mu?n thêm

    themPhanTu(arr, &n, pos, value);

    printf("Mang sau khi them: ");
    inMang(arr, n);

    return 0;
}
