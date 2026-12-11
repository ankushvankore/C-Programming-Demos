#include <stdio.h>
#include <string.h>

int main()
{
	char str1[10] = "Welcome";
	char str2[10];
	
	//str2 = str1;
	//this is not possible as str1 and str2 both are arrays
	//and = operator works only on built in data types like int, char, float etc
	strcpy(str2, str1);
	//the value of str1 will get copied into str2
	
	printf("\n1st String: %s", str1);
	printf("\n2nd String: %s", str2);
	
	return 0;
}
