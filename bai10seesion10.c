#include <stdio.h>


int timMin(int a[], int n) {
    int min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min)
            min = a[i];
    }
    return min;
}
void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min_index])
                min_index = j;
        }
        int temp = a[i];
        a[i] = a[min_index];
        a[min_index] = temp;
    }
}
int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int n;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int min = timMin(a, n);
    printf("\nSo nguyen nho nhat trong mang la: %d\n", min);
    selectionSort(a, n);
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    int x;
    printf("\n\nNhap so can tim: ");
    scanf("%d", &x);

    int kq = binarySearch(a, n, x);
    if (kq != -1)
        printf("Phan tu %d co chi so %d trong mang da sap xep.\n", x, kq);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}

