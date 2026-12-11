#include <stdio.h>

int main()
{
	double numbers[5] = {10, 20, 30, 40, 50};
	int i;
	
	char array[5] = {'a', 'e', 'i', 'o', 'u'};
	
	for(i = 0; i < 5; i++)
	{
		printf("\nAddress: %u => Value: %lf", &numbers[i], numbers[i]);
	}
	
	for(i = 0; i < 5; i++)
	{
		printf("\nAddress: %u => Value: %c", &array[i], array[i]);
	}
	
	return 0;
}
