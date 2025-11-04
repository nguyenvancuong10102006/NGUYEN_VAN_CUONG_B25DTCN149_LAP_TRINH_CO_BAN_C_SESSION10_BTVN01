#include <stdio.h>

int main() {
    int n, i, value, count = 0;
    scanf("%d", &n);

    int a[n]; 
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &value);
    for (i = 0; i < n; i++) {
        if (a[i] == value) {
            count++;
        }
    }

    if (count > 0)
        printf("%d\n", count);
    else
        printf("Khong tim thay\n");

    return 0;
}

