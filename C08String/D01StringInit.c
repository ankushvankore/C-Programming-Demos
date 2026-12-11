#include <stdio.h>

int main()
{
	//char fName[7] = {'A', 'N', 'K', 'U', 'S', 'H', '\0'};
	char fName[7] = {'A', 'N', 'K', 'U', 'S', 'H'};
	int i;
	
	/*
	printf("%c", fName[0]);
	printf("%c", fName[1]);
	printf("%c", fName[2]);
	printf("%c", fName[3]);
	printf("%c", fName[4]);
	printf("%c", fName[5]);
	printf("%c", fName[6]);
	*/
	
	for(i = 0; i < 7; i++)
	{
		printf("%c", fName[i]);
	}
	
	printf("\nFirst Name: %s", fName);
		
	return 0;
}
