#include <stdio.h>

int main()
{
	int calculateSqure(int);
	int no, squre;
	
	printf("\nEnter a  number: ");
	scanf("%d", &no);
	
	squre = calculateSqure(no);
	printf("\nSqure of: %d is: %d", no, squre);
	
	return 0;
}

int calculateSqure(int n)
{
	int ans = n * n;
	
	return ans;
	//This statemen will return 1 value (ie. 
}
