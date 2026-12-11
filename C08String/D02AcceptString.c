#include <stdio.h>

int main()
{
	char company[10];
	
	printf("\nEnter Company Name: ");
	//scanf("%s", company);
	gets(company);
	
	printf("\nCompany Name: %s", company);
	
	return 0;
}
