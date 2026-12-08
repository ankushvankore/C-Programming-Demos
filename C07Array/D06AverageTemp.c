#include <stdio.h>

int main()
{
	int i;
	float temp[7];
	float total = 0, avg;
	
	for(i = 0; i < 7; i++)
	{
		printf("\nEnter temprature of day%d: ", i+1);
		scanf("%f", &temp[i]);
		
		total = total + temp[i];
	}
	
	avg = total / 7;
	
	printf("\nAverage temprature of this week: %.2f", avg);
	
	return 0;
}
