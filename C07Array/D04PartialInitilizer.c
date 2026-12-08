#include <stdio.h>

int main()
{
	int i;
	int numbers[7] = {11, 22, 33, 44, 55};
	//Partial Initilizer will initialize the remaining elements with zero
	
	for(i = 0; i <= 6; i++)
	{
		printf("\nNumber%d: %d", i+1, numbers[i]);
	}
	
	printf("\n--------------Accessing element out of bound ------------");
	printf("\nNumber8: %d", numbers[7]);
	//numbers[7] ==> Element no 8
	
	return 0;
}
