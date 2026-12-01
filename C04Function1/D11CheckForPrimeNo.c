#include <stdio.h>

int main()
{
	int checkForPrimeNo(int);
	int no, ans;
	
	printf("\nEnter a number: ");
	scanf("%d", &no);
	
	ans = checkForPrimeNo(no);
	if(ans == 1)
	{
		printf("\nNumber is prime");
	}
	else
	{
		printf("\nNumber is not prime...");
	}
	
	return 0;
}
int checkForPrimeNo(int n)
{
	int i;
	
	for(i = 2; i <= n; i++)
	{
		if(n % i == 0)
		{
			break;
		}
	}
	if(n == i)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
