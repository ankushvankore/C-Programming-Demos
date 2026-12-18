#include <stdio.h>

typedef struct
{
	int bId;
	char bName[20];
	int price;	
}Book;

int main()
{
	Book b1;
	
	printf("\nEnter book id  : ");
	scanf("%d", &b1.bId);
	printf("\nEnter book name: ");
	scanf("%s", b1.bName);
	printf("\nEnter price    : ");
	scanf("%d", &b1.price);
	
	printf("\nBook Id   : %d", b1.bId);
	printf("\nBook Name : %s", b1.bName);
	printf("\nBook Price: %d", b1.price);
	
	return 0;
}
