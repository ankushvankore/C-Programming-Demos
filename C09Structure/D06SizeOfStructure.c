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
	
	printf("\nSize of Book Structure: %d", sizeof(b1));
	
	return 0;
}
