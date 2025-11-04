#include <stdio.h>

#define MAX 100
void hienThi(int a[], int n) {
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    printf("Da sap xep mang tang dan!\n");
}
void themPhanTu(int a[], int *n, int x, int pos) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = x;
    (*n)++;
    printf("Da them %d vao vi tri %d\n", x, pos);
}
void xoaPhanTu(int a[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
    printf("Da xoa phan tu o vi tri %d\n", pos);
}
void capNhat(int a[], int n, int pos, int value) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    a[pos] = value;
    printf("Da cap nhat phan tu tai vi tri %d thanh %d\n", pos, value);
}
void timKiem(int a[], int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
            break;
        }
    }
    if (!found) printf("Khong tim thay %d trong mang!\n", x);
}
int main() {
    int a[MAX];
    int n, choice, x, pos;
    printf("Nhap so luong phan tu ban dau: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    do {
        printf("\_______________ Quan ly danh sach so nguyen_______________\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("0. Thoat chuong trinh\n");
        printf("--------------------------------------------------------------\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap gia tri can them: ");
                scanf("%d", &x);
                printf("Nhap vi tri can them: ");
                scanf("%d", &pos);
                themPhanTu(a, &n, x, pos);
                break;

            case 2:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &pos);
                xoaPhanTu(a, &n, pos);
                break;

            case 3:
                printf("Nhap vi tri can cap nhat: ");
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);
                capNhat(a, n, pos, x);
                break;

            case 4:
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                timKiem(a, n, x);
                break;

            case 5:
                hienThi(a, n);
                break;

            case 6:
                bubbleSort(a, n);
                hienThi(a, n);
                break;

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }
    } while (choice != 0);

    return 0;
}

