#include <stdio.h>

int main()
{
	void displayTemp(float[]);
	float temp[7] = {1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7};
	
	//Array name refers to the base address
	//Base address -> Address of 1st element
	
	//printf("\nBase Address: %u", temp);
	displayTemp(temp);
	//Will pass the base address of array
	
	return 0;
}
void displayTemp(float t[])
{
	int i;
	
	for(i = 0; i < 7; i++)
	{
		printf("\nTemprature of day%d: %.2f", i+1, t[i]);
	}
}
