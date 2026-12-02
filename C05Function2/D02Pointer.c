#include <stdio.h>

/*
Pointer: 
It is a variable that can hold address of another variable "of same data type"
*/

int main()
{
	int no = 78;
	int* ptr = &no;
	
	printf("\nno  : %d", no);
	printf("\n&no : %u", &no);
	printf("\nptr : %u", ptr);
	printf("\n&ptr: %u", &ptr);
	printf("\n*ptr: %d", *ptr);
	//* is de-referencing operator
	//it represents the variable at the value of pointer
	no = 56;
	
	printf("\n---------- After changing -------------");
	printf("\nno  : %d", no);
	printf("\n*ptr: %d", *ptr);
	
	printf("\n------------ Changing value of variable via pointer ----------");
	*ptr = 66;
	printf("\nno  : %d", no);
	printf("\n*ptr: %d", *ptr);
	
	printf("\nEnter new value for no: ");
	scanf("%d", ptr);
	//&no & ptr both are same
	//because &no is address of variable no & ptr is having the address of no
	
	printf("\n---------- New value of no via accepting a valaue via pointer --------");
	
	printf("\nno  : %d", no);
	printf("\n*ptr: %d", *ptr);
	return 0;
}
