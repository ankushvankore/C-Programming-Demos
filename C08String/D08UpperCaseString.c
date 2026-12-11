#include <stdio.h>
#include <string.h>

int main()
{
	char fName[10];
	
	printf("\nEnter your name: ");
	scanf("%s", fName);
	
	strupr(fName);
	
	printf("\nUpper case name: %s", fName);
	
	return 0;
}
