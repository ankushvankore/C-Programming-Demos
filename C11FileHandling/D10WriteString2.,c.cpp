#include <stdio.h>

int main()
{
	FILE* fp = fopen("StringFile.txt", " ");
	char str[50];
	
	printf("\nEnter a string: ");
	scanf(" %49[^\n]", str);
	
	fputs(str, fp);
	printf("\nData added successfully!!!");
	
	//printf("\nString is: %s", str);
	
	return 0;
}
