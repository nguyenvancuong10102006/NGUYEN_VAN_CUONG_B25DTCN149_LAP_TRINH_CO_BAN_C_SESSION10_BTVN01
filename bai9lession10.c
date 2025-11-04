#include <stdio.h>

void bubbleSort(int ma[], float gia[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (gia[j] > gia[j + 1]) {
            
                float tempGia = gia[j];
                gia[j] = gia[j + 1];
                gia[j + 1] = tempGia;
                int tempMa = ma[j];
                ma[j] = ma[j + 1];
                ma[j + 1] = tempMa;
            }
        }
    }
}

int binarySearch(int ma[], int n, int maCanTim) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (ma[mid] == maCanTim)
            return mid; 
        else if (ma[mid] < maCanTim)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int n;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    int ma[n];
    float gia[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap ma san pham %d: ", i + 1);
        scanf("%d", &ma[i]);
        printf("Nhap gia ban: ");
        scanf("%f", &gia[i]);
    }
    int maCanTim;
    printf("\nNhap ma san pham can tim: ");
    scanf("%d", &maCanTim);
    int kq = binarySearch(ma, n, maCanTim);
    if (kq != -1)
        printf("Tim thay san pham co ma %d, gia: %.2f\n", ma[kq], gia[kq]);
    else
        printf("Khong tim thay san pham co ma %d\n", maCanTim);
    bubbleSort(ma, gia, n);
    printf("\nDanh sach san pham sau khi sap xep theo gia tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("Ma: %d\tGia: %.2f\n", ma[i], gia[i]);
    }

    return 0;
}

