#include <stdio.h>

int main()
{
	int i;
	int age[5];
	
	for(i = 0; i <= 4; i++)
	{
		printf("\nEnter age of student%d: ", i+1);
		scanf("%d", &age[i]);
	}
	
	printf("\n----------- Ages of 5 students -------------\n");
	for(i = 0; i <= 4; i++)
	{
		//printf("\nAge of student%d: %d", i+1, age[i]);
		printf("\t%d", age[i]);
	}
	
	return 0;
}
