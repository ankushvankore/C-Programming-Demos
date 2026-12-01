#include <stdio.h>

int main()
{
	int no1, no2;
	void swapNumbers(int, int);
	
	printf("\nEnter 1st No: ");
	scanf("%d", &no1);
	printf("\nEnter 2nd No: ");
	scanf("%d", &no2);
	
	swapNumbers(no1, no2);		//Actual Parameters
	
	printf("\nAfter Swaping the numbers");
	printf("\n1st No: %d", no1);
	printf("\n2nd No: %d", no2);
	
	return 0;
}
//The changes on formal parameters will never affect to actual parameters
void swapNumbers(int no1, int no2)	//Formal Parameters
{
	int temp;
	temp = no1;
	no1 = no2;
	no2 = temp;
}

