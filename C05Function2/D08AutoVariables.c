/*
auto storage class
any variable declared inside a block {} will be treated as auto variable
keyword - auto (not necessary to mention a keyword
initial value - garbage
storage - inside the stack
life - inside a block where it is declared
scope - inside a block where it is declared
*/
#include <stdio.h>

int main()
{
	void trialFunction();
	int age = 35;
	int no;
	
	printf("\nNo: %d", no);
	
	trialFunction();
	
	{
		int marks = 85;
		int age = 50;
		printf("\nInside the block");
		printf("\nAge: %d", age);
		printf("\nMarks: %d", marks);
	}
	
	printf("\nOutside the block");
	printf("\nAge: %d", age);
	//printf("\nMarks: %d", marks);
	
	return 0;
}

void trialFunction()
{
	//printf("\nAge: %d", age);
}
