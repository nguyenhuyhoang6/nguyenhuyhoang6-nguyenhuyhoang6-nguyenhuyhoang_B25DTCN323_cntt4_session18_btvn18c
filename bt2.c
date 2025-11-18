#include <stdio.h>
int findMax(int *arr, int n) {
    int max = *arr;  
    int i;        
    for (i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}
int main() {
    int arr[] = {3, 8, 1, 9, 4};
    int n = 5;
    int maxValue = findMax(arr, n);
    printf("Phan tu lon nhat trong mang la: %d\n", maxValue);
    return 0;
}

