#include<stdio.h>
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
	
	int sum=0; 
	for(int i=0;i<n;i++){
		sum+=arr[i];
	}
	
	
		if(n>0){
		float average=sum/n;
		printf("\nGia tri trung binh cua cac phan tu la: %.2f", average);	
	 }else{
			printf("thong bao loi");
		}
	
}
