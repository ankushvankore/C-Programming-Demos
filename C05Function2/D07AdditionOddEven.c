/*
Calculate addition of all odd numbers and all even numbers in the 
range of 1 to 20
Display the output in main()
*/
#include <stdio.h>

int main()
{
	void additionOddEven(int*, int*);
	int addOdd = 0, addEven = 0;
	
	additionOddEven(&addOdd, &addEven);
	
	printf("\nAddition of Odd numbers from 1 to 20 : %d", addOdd);
	printf("\nAddition of Even numbers from 1 to 20: %d", addEven);
	
	return 0;
}
void additionOddEven(int* ptrOdd, int* ptrEven)
{
	int i;
	for(i = 1; i <= 20; i++)
	{
		if(i % 2 == 0)
		{
			*ptrEven += i;
		}
		else
		{
			*ptrOdd += i;
		}
		
	}
}
