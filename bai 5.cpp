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
	 
	 int totalEven = 0, totalOdd = 0;
	printf("\n\nCac so chan trong mang la: ");
	for(int i=0;i<n;i++){
		if(arr[i]%2==0){
			totalEven++;
			printf("%d  ",arr[i]);
		}
	}
	
	printf("\nCac so le trong mang la: ");
	for(int i=0;i<n;i++){
		if(arr[i]%2!=0){
			totalOdd++;
			printf("%d  ",arr[i]);
		}
	}
	
	printf("\n\nTong so chan = %d", totalEven);
	printf("\nTong so le = %d",totalOdd);
	 
	 return 0;
}
