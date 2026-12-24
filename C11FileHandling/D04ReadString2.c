#include <stdio.h>

int main()
{
	char str[20];
	FILE* fp = fopen("MyFile.txt", "r");
	
	if(fp == NULL)
	{
		printf("\nFile not found!!!");
		exit(0);
	}
	
	while(fgets(str, 20, fp))
	{
		printf("%s", str);
	}
	
	fclose(fp);
	
	return 0;
}
