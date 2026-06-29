#include<stdio.h>
#include<stdlib.h>
void purchase();
void boolList();
struct book {
	int book_id,book_qty;
	char book_name[40],p_date[15];
	float book_price,test;
};
void main()
{
menu:
	system("cls");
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
			boolList();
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
	goto menu;
	getch();   
}
void purchase()
{
	struct book b;
	int a;
	printf("\nEnter the purchased boook information");
	printf("\nEnter Book ID:  ");
	scanf("%d", &b.book_id);
	printf("\nEnter Book Name:  ");
	scanf("%s", &b.book_name);
	printf("\nEnter Book Price:  ");
	scanf("%f", &b.book_price);
	printf("\nEnter Book quantity:  ");
	scanf("%d", &b.book_qty);
	printf("\nEnter Book purchased date:  ");
	scanf("%s", &b.p_date);
	
	FILE* fp;
	fp = fopen("projecth2.txt","a");
	
	fwrite(&b,sizeof(b),1,fp);
	
	fclose(fp);
}
void boolList(){
	struct book b;
	FILE* fp;
	fp = fopen("projecth2.txt","r");
	
	printf("Book ID\t");
	printf("Book Name\t\t");
	printf("Price \t");
	printf("Quantity\t");
	printf("Date \t");
	printf("\n");
	while(fread(&b,sizeof(b),1,fp) == 1){
		printf("%d\t",b.book_id);
		printf("%s\t",b.book_name);
		printf("%.2f\t",b.book_price);
		printf("%d\t",b.book_qty);
		printf("%s\t",b.p_date);
		printf("\n");
	}
	fclose(fp);
	getch();
}

