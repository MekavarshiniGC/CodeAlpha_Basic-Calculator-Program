#include<stdio.h>
int main(){
	int n1,n2;
	printf("Enter two numbers : ");
	printf("\n");
	scanf("%d %d",&n1,&n2);
	int choice;
	printf("Choices:\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Quotient\n5.Remainder");
	printf("\n");
	do{
		printf("Enter your choice : ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Addition : %d",n1+n2);
				break;
			case 2:
				printf("Subraction : %d",n1-n2);
				break;
			case 3:
				printf("Multiplication : %d",n1*n2);
				break;
			case 4:
				printf("Quotient : %d",n1/n2);
				break;
			case 5:
				printf("Remainder : %d",n1%n2);
				break;
			default:
				printf("Invalid Input");
		}
		printf("\n");
	}while(choice<6);
	return 0;
}