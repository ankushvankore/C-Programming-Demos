//Pass by address
#include <stdio.h>

int main()
{
	int no1, no2;
	void swapNumbers(int*, int*);
	
	printf("\nEnter 1st number: ");
	scanf("%d", &no1);
	printf("\nEnter 2nd number: ");
	scanf("%d", &no2);
	
	swapNumbers(&no1, &no2);
	
	printf("\nAfter swaping");
	printf("\n1st number: %d", no1);
	printf("\n2nd number: %d", no2);
	
	getch();
	return 0;
}
void swapNumbers(int* ptr1, int* ptr2)
{
	int temp = *ptr1;		//Value of no1 will be stored inside temp variable
	*ptr1 = *ptr2;			//the value of no2 will be stored inside no1 varible
	*ptr2 = temp;			//The value of temp variable will be stored inside no2 varaible
}
