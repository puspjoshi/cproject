/*
Write  a menu driven program to preform following task 
Menu:
1- check given number is odd or even
2- check given number is prime or composite
3- check the given number is positive or negative
4- Exit
*/

#include <stdio.h>
void main()
{
	printf("Menu:");
	printf("\n1- check given number is odd or even");
	printf("\n2- check given number is prime or composite");
	printf("\n3- check the given number is positive or negative");
	printf("\n4-Exit");
	
	int option;
	printf("\Enter option: ");
	scanf("%d",&option);
	
	int num, isprime = 1,i;
	
	
	switch(option){
		case 1:
			printf("\n Enter Number");
			scanf("%d",&num);
			if(num%2==0){
				printf("\n Number is even");
			}else{
				printf("\n Number is odd");
			}
			break;
		case 2:
			printf("\n Enter Number");
			scanf("%d",&num);
			if(num<=1){
				isprime = 0;
			}else{
				for(i=2; i<=num/2; i++){
					if(num%i==0){
						isprime=0;
					}
				}
			}
			if(isprime){
				printf("num is pprime");	
			}else{
				printf("num is not prime");
			}
			break;
		case 3:
			printf("\n Enter Number");
			scanf("%d",&num);
			if(num >0){
				printf("Number is positive");
			}else{
				printf("Number is negative");
			}
			break;
		case 4:
			exit(0);
			break;
		default:
			printf("Invalid option");
			break;
			
	}
}
