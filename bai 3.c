#include<stdio.h>

int main(){
	int n,i;
	int arr[i];
	
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	
	
	for(i = 0; i < n; i++){
		printf("Nhap cac phan tu thu %d:", i);
		scanf("%d", &arr[i]);
	}
	printf("\nCac phan tu trong mang la: ");
	for(i = 0; i < n; i++){
		printf("%d ", arr[i]);
	}
	
	return 0;
}
