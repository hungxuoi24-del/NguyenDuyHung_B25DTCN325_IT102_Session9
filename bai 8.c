#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j, tong = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        int laNguyenTo = 1;
        if (a[i] < 2)
            laNguyenTo = 0;
        else {
            for (j = 2; j <= sqrt(a[i]); j++) {
                if (a[i] % j == 0) {
                    laNguyenTo = 0;
                    break;
                }
            }
        }
        if (laNguyenTo) {
            printf("%d ", a[i]);
            tong += a[i];
        }
    }
    printf("\nTong cac so nguyen to = %d\n", tong);
    return 0;
}

