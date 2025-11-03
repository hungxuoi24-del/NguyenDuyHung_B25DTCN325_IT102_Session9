#include <stdio.h>

int main() {
    int n, i, x, found = 0;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int a[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("%d khong co trong mang\n", x);

    return 0;
}

