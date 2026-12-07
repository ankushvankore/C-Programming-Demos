#include <stdio.h>
#include "MyHeaderFile.h"

int main()
{
	int rd = 5;
	float area = areaOfCircle(rd);
	
	printf("\nArea: %.2f", area);
	
	calculateAreaOfRectangle(6, 5);
	
	return 0;
}
