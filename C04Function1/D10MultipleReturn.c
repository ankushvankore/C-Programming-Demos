#include <stdio.h>

int main()
{
	int no1, no2, max;
	int findMaximum(int, int);
	
	printf("\nEnter 1st number: ");
	scanf("%d", &no1);
	printf("\nEnter 2nd number: ");
	scanf("%d", &no2);
	
	max = findMaximum(no1, no2);
	printf("%d is maximum", max);
	
	return 0;
}
int findMaximum(int n1, int n2)
{
	if(n1 > n2)
	{
		return n1;
	}
	else
	{
		return n2;
	}
}
