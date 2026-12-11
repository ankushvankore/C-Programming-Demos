#include <stdio.h>
#include <string.h>

int main()
{
	char product[15] = "MADAM";
	char original[15];
	strcpy(original, product);
	
	strrev(product);
	
	printf("\nOriginal String: %s", original);
	printf("\nReverse String: %s", product);
	
	//if(product == original)
	//strcmp() will compair two strings and will return 0 if both are equal
	if(strcmp(original, product) == 0)
	{
		printf("\nString is palindrome");
	}
	else
	{
		printf("\nString is not palindrome");
	}
	
	return 0;
}
