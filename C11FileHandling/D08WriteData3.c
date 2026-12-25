#include <stdio.h>

int main()
{
	char str[30] = "Welcome to File Handling.";
	FILE* fp = fopen("NewFile.txt", "a");
	int i = 0;
	char ch = str[i];
	
	while(ch != '\0')
	{
		//printf("%c", ch);
		fputc(ch, fp);
		i++;
		ch = str[i];
	}	
	printf("\nData added successfully...");
	
	fclose(fp);
	
	fp = fopen("NewFile.txt", "r");
	
	printf("\nData from file is...");
	
	while((ch = fgetc(fp)) != EOF)
	{
		printf("%c", ch);	
	}
	fclose(fp);
	
	return 0;
}
