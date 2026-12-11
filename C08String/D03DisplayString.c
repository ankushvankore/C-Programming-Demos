#include <stdio.h>

int main()
{
	char stName[10];
	char ch;
	int i = 0; 
	
	printf("\nEnter Name: ");
	gets(stName);
	
	//puts(stName);
	/*for(i = 0; i < 10; i++)
	{
		printf("%c", stName[i]);
	}*/
	ch = stName[0];
	while(ch != '\0')
	{
		printf("%c", stName[i]);
		i++;
		ch = stName[i];
	}
	
	return 0;
}
