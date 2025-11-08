#include<stdio.h>
int main(){
	int num;
	printf("Nhap so: ");
	scanf("%d",&num);
	
	int flag = 0;
	if(num % 2 == 0){
		flag = 1;
	} else {
		flag = 0;
	}
	
	flag ? printf("So %d la so chan",num) : printf("So %d la so le",num); 
	return 0;
}
