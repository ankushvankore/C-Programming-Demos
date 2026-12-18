#include <stdio.h>
#include <stdlib.h>

int main()
{
	int* age;
	int i;
	//age = (int*)malloc(sizeof(int) * 5);
	age = (int*)calloc(5, sizeof(int));
	
	for(i = 0; i < 5; i++)
	{
		printf("\nEnter age of student%d: ", i+1);
		scanf("%d", &age[i]);
	}
	
	for(i = 0; i < 5; i++)
	{
		printf("\n%d", age[i]);
	}
	
	printf("\n-----------------------");
	
	age = (int*)realloc(age, sizeof(int) * 10);
	
	for(i = 0; i < 10; i++)
	{
		printf("\n%d", age[i]);
	}
	
	for(i = 5; i < 10; i++)
	{
		printf("\nEnter age of student%d: ", i+1);
		scanf("%d", &age[i]);
	}
	
	printf("\n--------- New Elements ----------");
	
	for(i = 0; i < 10; i++)
	{
		printf("\n%d", age[i]);
	}
	
	free(age);
	
	return 0;
}
