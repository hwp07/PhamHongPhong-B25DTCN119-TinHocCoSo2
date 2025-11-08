#include<stdio.h>
int main(){
	int num,arr[100],sum = 0;
	
	printf("Nhap so luong phan tu: ");
	scanf("%d",&num);
	
	for(int i = 0; i < num;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	
	for(int i = 0; i < num;i++){
		if(arr[i] % 2 != 0){
			sum = sum + arr[i];
			
		}
	}
	
	printf("Tong cac so le trong day: %d",sum);
	
	return 0;
}
