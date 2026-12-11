#include <stdio.h>
#include <string.h>

int main()
{
	char str1[10] = "Shourya";
	char str2[10] = "Salokhe";
	
	strcat(str1, str2);
	//the value of str2 will be appended (will added to the end of) to str1
	
	printf("\n1st String: %s", str1);
	printf("\n2nd String: %s", str2);
	
	return 0;
}
