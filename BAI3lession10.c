#include <stdio.h>

int main() {
    int n, i, key, index = -1;

    if (scanf("%d", &n) != 1) return 0;
    
    int a[n]; 
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            index = i; 
            break;    
        }
    }


    if (index != -1) {
        printf("%d\n", index);        
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}

