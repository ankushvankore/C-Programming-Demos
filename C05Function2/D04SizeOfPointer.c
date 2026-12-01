#include <stdio.h>

int main()
{
	/*
	Size of every pointer is same irrespective of data type 	
	This depends on Operating System
	16 Bit OS - 2 Bites
	32 Bit OS - 4 Bites
	64 Bit OS - 8 Bites
	*/
	
	printf("\nSize of Integer         : %d", sizeof(int));
	printf("\nSize of Character       : %d", sizeof(char));
	printf("\nSize of Float           : %d", sizeof(float));
	printf("\nSize of Double          : %d", sizeof(double));
	printf("\nSize of Unsigned Integer: %d", sizeof(unsigned));
	printf("\nSize of Long Integer    : %d", sizeof(long));
	
	printf("\nSize of Integer Pointer        : %d", sizeof(int*));
	printf("\nSize of Character Pointer      : %d", sizeof(char*));
	printf("\nSize of Float Pointer          : %d", sizeof(float*));
	printf("\nSize of Double Pointer         : %d", sizeof(double*));
	printf("\nSize of Unsigned Integer Pointer: %d", sizeof(unsigned*));
	printf("\nSize of Long Integer Pointer   : %d", sizeof(long*));
	
	return 0;
}
