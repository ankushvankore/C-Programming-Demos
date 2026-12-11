#include <stdio.h>
#include <string.h>

int main()
{
	char fName[10];
	
	printf("\nEnter your name: ");
	scanf("%s", fName);
	
	strlwr(fName);
	
	printf("\nLower case name: %s", fName);
	
	return 0;
}
