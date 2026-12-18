#include <stdio.h>
#include <stdlib.h>

int main()
{
	int* ptr;
	
	ptr = (int*)malloc(sizeof(int));
	*ptr = 89;
	
	printf("\nAddress: %u", ptr);
	printf("\nValue  : %d", *ptr);
	
	printf("\nEnter a new number: ");
	scanf("%d", ptr);
	printf("\nValue  : %d", *ptr);
	
	free(ptr);
	
	return 0;
}
