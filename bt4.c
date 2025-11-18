#include <stdio.h>
int countValue(int *arr, int n, int x) {
    int count = 0;
    int i;
    for (i = 0; i < n; i++) {
        if (*(arr + i) == x) {  
            count++;
        }
    }
    return count;
}
int main() {
    int arr[] = {1, 2, 3, 2, 5, 2, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);
    int result = countValue(arr, n, x);
    printf("So lan xuat hien cua %d la: %d\n", x, result);
    return 0;
}

