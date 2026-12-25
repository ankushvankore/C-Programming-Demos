#include <stdio.h>

int main()
{
	FILE* fp = fopen("FileForWrite.txt", "w");
	
	if(fp == NULL)
	{
		printf("\nFile not found!!!");
		exit(0);
	}
	
	fputc('A', fp);
	
	printf("\nData added successfully!!!");
	
	fclose(fp);
	
	return 0;
}
