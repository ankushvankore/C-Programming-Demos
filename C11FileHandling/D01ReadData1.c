#include <stdio.h>

int main()
{
	char ch;
	FILE* fp = fopen("MyFile.txt", "r");
	
	if(fp == NULL)
	{
		printf("\nFile not found!!!");
		exit(0);			//Will terminate the program.
	}
	
	ch = fgetc(fp);
	printf("\n%c", ch);
	ch = fgetc(fp);
	printf("%c", ch);
	ch = fgetc(fp);
	printf("%c", ch);
	
	fclose(fp);
	
	return 0;
}
