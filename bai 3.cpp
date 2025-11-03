#include<stdio.h>
int main(){
	int n;
	printf("Nhap vao mang so nguyen la: ");
	scanf("%d", &n);
	
	int arr[n];
	for(int i=0;i<n;i++){
		printf("So phan tu nhap theo thu tu %d la: ", i+1);
		scanf("%d", &arr[i]);
	}
	printf(" Cac phan tu vua nhap cua mang la: ");
	for(int i=0;i<n;i++){
		printf("%d ", arr[i]);
	}
}
