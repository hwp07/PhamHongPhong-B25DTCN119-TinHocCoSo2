#include<stdio.h>;
int main(){
	int choice,result = 0,num1,num2;
	while(1){
		printf("+--------Menu------+\n");
		printf("|1.Tinh tong hai so|\n");
		printf("|2.Tinh hieu hai so|\n");
		printf("|3.Tinh tich hai so|\n");
		printf("|4.Thoat           |\n");
		printf("+------------------+\n");
		
		printf("Nhap so thu nhat: ");
		scanf("%d",&num1);
		
		printf("Nhap so thu hai: ");
		scanf("%d",&num2);
		
		printf("Nhap lua chon: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				result = num1 + num2;
				printf("Tong hai so: %d\n",result);
				break;
				
			case 2:
				result = num1 - num2;
				printf("Hieu hai so: %d\n",result);
				break;
				
			case 3:
				result = num1 * num2;
				printf("Tich hai so: %d\n",result);
				break;
				
			case 4:
				printf("Chuong trinh ket thuc!");
				return 0;
				
			default:
				printf("Lua chon khong hop le!. Vui long chon lai!\n");
		}
	}
}
