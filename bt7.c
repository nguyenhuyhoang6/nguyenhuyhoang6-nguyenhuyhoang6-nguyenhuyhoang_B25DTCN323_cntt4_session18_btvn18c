#include <stdio.h>
void nhapMang(int *arr, int *n) {
    int i;
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    printf("Nhap %d phan tu:\n", *n);
    for (i = 0; i < *n; i++) {
        scanf("%d", arr + i);
    }
}
void hienThi(int *arr, int n) {
    int i;
    printf("Cac phan tu trong mang: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int tinhTong(int *arr, int n) {
    int sum = 0, i;
    for (i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}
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
    int arr[100];
    int n = 0;
    int choice;
    do {
        printf("\n================ MENU ================\n");
        printf("1. Nhap so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("======================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                nhapMang(arr, &n);
                break;

            case 2:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else hienThi(arr, n);
                break;

            case 3:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else printf("Do dai mang: %d\n", n);
                break;

            case 4:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else printf("Tong cac phan tu: %d\n", tinhTong(arr, n));
                break;

            case 5:
                if (n == 0) printf("Mang chua duoc nhap!\n");
                else printf("Phan tu lon nhat: %d\n", findMax(arr, n));
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);
    return 0;
}

