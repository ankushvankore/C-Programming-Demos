#include <stdio.h>

typedef struct
{
	int bId;
	char bName[20];
	int price;	
}Book;

int main()
{
	Book books[5];
	int i;
	
	for(i = 0; i < 5; i++)
	{
		printf("\nEnter Book ID   : ");
		scanf("%d", &books[i].bId);
		printf("\nEnter Book Name : ");
		scanf("%s", &books[i].bName);
		printf("\nEnter Book Price: ");
		scanf("%d", &books[i].price);
	}
	
	/*for(i = 0; i < 5; i++)
	{
		printf("\n------------Details of book %d --------------", i+1);
		printf("\nBook ID   : %d", books[i].bId);
		printf("\nBook Name : %s", books[i].bName);
		printf("\nBook Price: %d", books[i].price);		
	}*/
	
	printf("\nBook ID\tBook Name\tPrice");
	for(i = 0; i < 5; i++)
	{
		printf("\n %d \t %s \t %d", books[i].bId, books[i].bName, books[i].price);
	}
	
	return 0;
}
