#include<stdio.h>
int main(){
	int age;
	printf("Nhap tuoi: ");
	scanf("%d",&age);
	
	if (age <= 0) {
	    printf("Khong hop le");
	} else if (age < 13) {
	    printf("Tre em");
	} else if (age < 18) {
	    printf("Thanh thieu nien");
	} else if (age < 60) {
	    printf("Nguoi lon");
	} else {
	    printf("Nguoi cao tuoi");
	}	
	return 0;
}
