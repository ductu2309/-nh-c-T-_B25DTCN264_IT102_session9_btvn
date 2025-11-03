#include <stdio.h>
#include <math.h>
int main(){
	
	int n;
	printf("Nhap so phan tu cua mang la: ");
	scanf("%d", &n);
	
	int arr[n];
	for(int i=0;i<n;i++){
		printf("So phan tu cua mang theo thu tu %d la: ", i+1);
		scanf("%d", &arr[i]);	
	}
	printf(" \nCac phan tu vua nhap cua mang la: ");
	for(int i=0;i<n;i++){
		printf("%d ", arr[i]);
	}
	
	int sum = 0;
	for (int i = 0; i < n; i++){
		int flag = 1;
		if (arr[i] < 2) flag = 0;
		for (int j = 2; j <= sqrt(arr[i]); j++) {
			if (arr[i] % j == 0) {
				flag = 0;
			}
		}
		if (flag == 1)
		sum += arr[i];
	}	
	printf("\nCac so nguyen to co trong mang la: ");
	for (int i = 0; i < n; i++){
		int flag = 1;
		if (arr[i] < 2) flag = 0;
		for (int j = 2; j <= sqrt(arr[i]); j++) {
			if (arr[i] % j == 0) {
				flag = 0;
			}
		}
		if (flag == 1){
			printf("%d ", arr[i]);
		}
		
	}	
	printf("\nTong cac so nguyen to = %d", sum);	
	
	return 0;
	
}

