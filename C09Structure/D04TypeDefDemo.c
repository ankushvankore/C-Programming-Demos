#include <stdio.h>

struct Book
{
	int index;
	char bName[20];
	int price;
};

int main()
{
	typedef int Integer;
	Integer no = 9;
	typedef char Character;
	Character ch = 'A';
	
	//struct Book b1;
	typedef struct Book Book;
	Book b1 = {234, "Let Us C", 400};
	
	printf("\nNumber: %d", no);
	printf("\nCharacter: %c", ch);
	
	printf("\nBook ID  : %d", b1.index);
	printf("\nBook Name: %s", b1.bName);
	printf("\nPrice    : %d", b1.price);
	
	return 0;
}
