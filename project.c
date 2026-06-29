#include<stdio.h>
#include<stdlib.h>
void purchase();
struct book{
	int book_id;
	float book_price;
	char book_name[100], p_date[40];
};
void main()
{
	printf("\n");
	printf("\t****************** welcome to Library Book Record Keeping System******************");
	printf("\n");
	printf("\t1- Purchase Book\n");
	printf("\t2- Assign Book\n");
	printf("\t3- List available Book\n");
	printf("\t4- List due\n");
	printf("\t5- Exit\n");
	printf("\tEnter the choice: ");
	int option;
	scanf("%d", &option);
	switch(option){
		case 1: 
			system("cls");
			purchase();
			break;
		case 2: 
			system("cls");
			printf("hello");
			break;
		case 3: 
			system("cls");
			printf("List avalible");
			break;
		case 4: 
			system("cls");
			printf("Due");
			break;
		case 5: 
			exit(0);
			break;
		default:
			printf("unauthorized input choice");
			break;
			
	}
	getch();   
}
void purchase()
{
	struct book b;
	printf("welcome to purchase book");
	printf("Enter Book ID");
	scanf("%d",&b.book_id);
	printf("Enter Book Name");
	scanf("%s", &b.book_name);
	printf("Enter Book price");
	scanf("%f",&b.book_price);
	printf("Enter Book purchase date");
	scanf("%s",&b.p_date);
	
	FILE *fp;
	fp = fopen("book.txt","w");

	fwrite(&b, sizeof(b),1,fp);
	
	fclose(fp);	
}
