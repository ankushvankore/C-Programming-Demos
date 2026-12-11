#include <stdio.h>
#include <string.h>

int main()
{
	char product[10];
	int i = 0, length = 0;
	char ch;
	
	printf("\nEnter product name: ");
	gets(product);
	
	/*
	ch = product[0];
	
	while(ch != '\0')
	{
		length++;
		i++;
		ch = product[i];
	}
	*/
	length = strlen(product);
	printf("\nLength of string: %d", length);
	
	return 0;
}
