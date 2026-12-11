#include <stdio.h>

int main()
{
	float displayTemp(float[]);
	float temp[7];
	float avgTemp;
	int i;
	
	for(i = 0; i < 7; i++)
	{
		printf("\nEnter temprature of day%d: ", i+1);
		scanf("%f", &temp[i]);
	}
	
	avgTemp = displayTemp(temp);
	printf("\nAverage Tempratre of Week: %.2f", avgTemp);
	
	return 0;
}
float displayTemp(float t[])	//Subscript notation
{
	int i;
	float total = 0, avg;
	
	for(i = 0; i < 7; i++)
	{
		//total = total + t[i];
		total += t[i];
	}
	avg = total / 7;
	
	return avg;
}
