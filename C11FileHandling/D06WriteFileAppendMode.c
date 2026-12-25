#include <stdio.h>

int main()
{
	FILE* fp = fopen("FileForWrite.txt", "a");
	
	if(fp == NULL)
	{
		printf("\nFile not found!!!");
		exit(0);
	}
	
	fputc('k', fp);
	fputc('u', fp);
	fputc('s', fp);
	fputc('h', fp);
	
	printf("\nData added successfully!!!");
	
	fclose(fp);
	
	return 0;
}
