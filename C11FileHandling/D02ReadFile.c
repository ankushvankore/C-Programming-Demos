#include <stdio.h>

int main()
{
	char ch;
	FILE* fp = fopen("MyFile.txt", "r");
	
	if(fp == NULL)
	{
		printf("\nFile not found!!!");
		exit(0);
	}
	
	/*ch = fgetc(fp);
	while(ch != EOF)
	{
		printf("%c", ch);
		ch = fgetc(fp);
	}*/
	while((ch = fgetc(fp)) != EOF)
	{
		printf("%c", ch);
	}
	
	fclose(fp);
	
	return 0;
}
