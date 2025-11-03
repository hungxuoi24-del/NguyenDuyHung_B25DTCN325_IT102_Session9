#include <stdio.h>

int main() {
    int n, i;
    int chan = 0, le = 0;  

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0)
            chan++;
        else
            le++;
    }

    printf("\nTong so chan = %d", chan);
    printf("\nTong so le = %d\n", le);

    return 0;
}

