#include <stdio.h>

int main()
{
	char str[40];
	char ch;
	int space = 0, i = 0;
	
	printf("\nEnter a string: ");
	gets(str);
	
	ch = str[0];
	while(ch != '\0')
	{
		if(ch == ' ')
		{
			space++;
		}
		i++;
		ch = str[i];
	}
	
	printf("\nTotal words in this sentence: %d", space+1);
	
	return 0;
}
