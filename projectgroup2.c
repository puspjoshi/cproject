#include<stdio.h>
#include<stdlib.h>
void purchase();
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
	int book_id,book_qty;
	char book_name[40],p_date[15];
	float book_price;
	printf("\nEnter the purchased boook information");
	printf("\nEnter Book ID:  ");
	scanf("%d", &book_id);
	printf("\nEnter Book Name:  ");
	scanf("%s", &book_name);
	printf("\nEnter Book Price:  ");
	scanf("%f", &book_price);
	printf("\nEnter Book quantity:  ");
	scanf("%d", &book_qty);
	printf("\nEnter Book purchased date:  ");
	scanf("%s", &p_date);
	
	FILE* fp;
	fp = fopen("projecth2.txt","w");
	fprintf(fp,"Book ID = %d",book_id);
	fprintf(fp,"Book Name = %s",book_name);
	fprintf(fp,"Book Price = %f",book_price);
	fprintf(fp,"Book Quantity = %d",book_qty);
	fprintf(fp,"Purchased date = %s",p_date);
	fclose(fp);
}

