#include<stdio.h>
int main(){
	char name[10];
	int age;
	
	printf("Nhap ten: ");
	scanf("%s",name);
	
	printf("Nhap tuoi: ");
	scanf("%d",&age);
	
	printf("Ten ban la %s, ban %d tuoi.",name,age);
	
	return 0;
}
