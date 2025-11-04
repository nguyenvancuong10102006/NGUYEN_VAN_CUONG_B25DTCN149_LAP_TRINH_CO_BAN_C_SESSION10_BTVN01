#include <stdio.h>

int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1; 
        else
            right = mid - 1; 
    }
    return -1; 
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu (da sap xep tang dan): ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int result = binarySearch(arr, n, x);
    if (result == -1)
        printf("Khong tim thay\n");
    else
        printf("%d\n", result);

    return 0;
}

