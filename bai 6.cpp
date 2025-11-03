#include<stdio.h>
int main(){
	int n;
	printf("Nhap so phan tu nguyen trong mang la: ");
	scanf("%d", &n);
	
	int arr[n];
	for(int i=0;i<n;i++){
		printf("So phan tu trong mang theo thu tu %d la: ", i+1);
		scanf("%d", &arr[i]);
	}
	int x;
	printf("\nNhap phan tu x: ");
	scanf("%d",&x);
	
	int found = 0;
	for(int i=0;i<n;i++){
		if(x==arr[i]){
			found++;
		}
	}
	
	if(found==0){
		printf("\nPhan tu %d khong xuat hien trong mang",x);
	}else{
		printf("\nPhan tu %d xuat hien %d lan trong mang",x,found);
		printf("\nCac vi tri xuat hien trong mang la: ");
		for(int i=0;i<n;i++){
		if(x==arr[i]){
			printf("%d  ",i);
		}
	}
	}
	
}
