/*
extern storage class
any variable declared outside a block {} will be treated as 
external / globale variable

keyword - extern (not necessary to mention if you want to use it in the same file)
initial value - zero
storage - data section
life - throughout a program
scope - throughout a program
*/
#include <stdio.h>

int marks;

int main()
{
	void myFunction();
	
	printf("\nInside main()");
	printf("\nMarks: %d", marks);
	
	marks = 75;
	
	printf("\nInside main() after changing a value");
	printf("\nMarks: %d", marks);
	
	myFunction();
	
	printf("\nInside main() after changing a value after calling the function");
	printf("\nMarks: %d", marks);
	
	return 0;
}

void myFunction()
{
	printf("\nInside myFunction()");
	printf("\nMarks: %d", marks);
	
	marks = 60;
}
