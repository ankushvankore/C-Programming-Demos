#include <stdio.h>

int main()
{
	int rd;
	float calculateAreaOfCircle(int);
	float area;
	
	printf("\nEnter Radius: ");
	scanf("%d", &rd);
	
	area = calculateAreaOfCircle(rd);
	printf("\nArea of Circle: %.2f", area);
	
	return 0;
}
float calculateAreaOfCircle(int rd)
{
	float area = 3.142 * rd * rd;
	
	return area;
	//printf("Hi!!!");
}
/*
Points to be noted about return statement
1. return statement can return single value at a time to calling function
2. return statement will terminate the function, any statements after return statement
	will never get executed
3. a function can have multiple return statements but the function will return a 
	single value
*/
