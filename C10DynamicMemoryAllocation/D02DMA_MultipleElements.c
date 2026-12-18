#include <stdio.h>
#include <stdlib.h>

int main()
{
	float* rainFall;
	int days, i;
	float avg, total = 0;
	
	printf("\nEnter no of days: ");
	scanf("%d", &days);
	
	rainFall = (float*)malloc(sizeof(float) * days);
	
	for(i = 0; i < days; i++)
	{
		printf("\nEnter rainfall of day%d: ", i+1);
		scanf("%f", &rainFall[i]);
		//total = total + *(rainFall + i);
		total = total + rainFall[i];
	}
	
	avg = total / days;
	printf("\nAverage rainfall of %d days: %.2f", days, avg);
	
	free(rainFall);
	
	return 0;
}
