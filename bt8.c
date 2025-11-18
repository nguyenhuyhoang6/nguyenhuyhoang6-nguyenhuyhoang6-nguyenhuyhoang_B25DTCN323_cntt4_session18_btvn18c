#include <stdio.h>
#include <stdlib.h>
#include <math.h>
void nhapMang(int *arr, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", arr + i);
    }
}
void inMang(int *arr, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int isPrime(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
void inChan(int *arr, int n) {
    int i;
    printf("Cac so chan trong mang: ");
    for (i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}
void inNguyenTo(int *arr, int n) {
    int i;
    printf("Cac so nguyen to trong mang: ");
    for (i = 0; i < n; i++) {
        if (isPrime(*(arr + i))) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}
void daoNguoc(int *arr, int n) {
    int *start = arr;
    int *end = arr + n - 1;
    int temp;
    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    printf("Mang sau khi dao nguoc: ");
    inMang(arr, n);
}
void sapXepTang(int *arr, int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Mang sau khi sap xep tang dan: ");
    inMang(arr, n);
}
void sapXepGiam(int *arr, int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Mang sau khi sap xep giam dan: ");
    inMang(arr, n);
}
void timKiem(int *arr, int n) {
    int i, x, found = 0;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("Phan tu %d tim thay tai vi tri %d\n", x, i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay phan tu %d trong mang\n", x);
    }
}
int main() {
    int *arr = NULL;
    int n = 0;
    int choice;
    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem trong mang\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                arr = (int*)malloc(n * sizeof(int));
                nhapMang(arr, n);
                break;
            case 2:
                inChan(arr, n);
                break;
            case 3:
                inNguyenTo(arr, n);
                break;
            case 4:
                daoNguoc(arr, n);
                break;
            case 5: {
                int subChoice;
                printf("Sap xep mang:\n1. Tang dan\n2. Giam dan\nLua chon: ");
                scanf("%d", &subChoice);
                if (subChoice == 1) sapXepTang(arr, n);
                else if (subChoice == 2) sapXepGiam(arr, n);
                else printf("Lua chon khong hop le!\n");
                break;
            }
            case 6:
                timKiem(arr, n);
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                free(arr);
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);
    return 0;
}

