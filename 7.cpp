#include <stdio.h>

void sapXep(int *arr, int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {   // dùng con tr? so sánh
                temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;           // d?i ch? b?ng con tr?
            }
        }
    }
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");
}

int main() {
    int arr[] = {9, 4, 7, 1, 3};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(arr, n);

    sapXep(arr, n);

    printf("Mang sau khi sap xep: ");
    inMang(arr, n);

    return 0;
}
