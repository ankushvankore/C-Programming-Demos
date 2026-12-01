#include <stdio.h>

int main()
{
	char ch = 'A';
	char* chPtr = &ch;
	
	printf("\nch    : %c", ch);
	printf("\n&ch   : %u", &ch);
	printf("\nchPtr : %u", chPtr);
	printf("\n&chPtr: %u", &chPtr);
	printf("\n*chPtr: %c", *chPtr);
	
	return 0;
}
