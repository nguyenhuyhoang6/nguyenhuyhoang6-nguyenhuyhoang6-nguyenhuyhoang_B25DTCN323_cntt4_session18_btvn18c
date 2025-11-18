#include <stdio.h>
void average(int *arr, int n, float *result) {
    int sum = 0;
    int i;
    for (i = 0; i < n; i++) {
        sum += *(arr + i); 
    }
    *result = (float)sum / n; 
}
int main() {
    int arr[] = {2, 4, 6, 8, 10};
    int n = 5;
    float avg;  
    average(arr, n, &avg); 
    printf("Gia tri trung binh cua mang la: %.2f\n", avg);
    return 0;
}

