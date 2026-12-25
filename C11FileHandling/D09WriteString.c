#include <stdio.h>

int main()
{
	FILE* fp = fopen("MyData.txt", "a");
	char str[50] = "Hello friends, How are you?";
	
	fputs(str, fp);
	
	printf("\nData added successfully!!!");
	
	fclose(fp);
	
	return 0;
}
