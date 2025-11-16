#include <stdio.h>

int find(int *arr, int n, int value) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == value) {  
            return i;            
        }
    }
    return -1;  
}

int main() {
    int arr[] = {5,10,15,22,33};
    int n = 5;
    int x = 10;

    int vt = find(arr, n, x);

    if (vt != -1){
    	printf("Tim thay %d tai vi tri %d\n", x, vt);
	}
        
    else
        printf("Khong tim thay %d trong mang!\n", x);

    return 0;
}
