#include <stdio.h>

void update(int *arr, int pos, int newValue) {
    *(arr + pos) = newValue;   
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));  
    }
    printf("\n");
}

int main() {
    int arr[] = {2, 4, 6, 8, 10};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(arr, n);

    update(arr, 4, 15); 

    printf("Mang sau khi cap nhat: ");
    inMang(arr, n);

    return 0;
}
