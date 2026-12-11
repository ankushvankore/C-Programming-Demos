#include <stdio.h>

int main()
{
	char str[20];
	int i = 0;
	char ch;
	
	printf("\nEnter a String: ");
	gets(str);
	printf("\nEnter character: ");
	scanf(" %c", &ch);
	
	while(str[i] != '\0')
	{
		if(str[i] != ch)
		{
			i++;
		}
		else
		{
			break;
		}
	}
	printf("\nPosition of character %c is %d", ch, i+1);
	
	return 0;
}
