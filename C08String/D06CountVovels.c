#include <stdio.h>

int main()
{
	char str[40];
	char ch;
	int vovels = 0, i = 0;
	
	printf("\nEnter a string: ");
	gets(str);
	
	ch = str[0];
	
	while(ch != '\0')
	{
		if(ch == 'a' || ch == 'e'|| ch == 'i' || ch =='o' || ch == 'u' 
		|| ch == 'A' || ch == 'E'|| ch == 'I' || ch =='O' || ch == 'U')
		{
			vovels++;
		}
		i++;
		ch = str[i];
	}
	
	
	printf("\nTotal vovels in this sentence: %d", vovels);
	
	return 0;
}
