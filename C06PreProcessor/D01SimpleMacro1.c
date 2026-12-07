#include <stdio.h>
#define PI 3.142

int main()
{
	int rd = 5;
	float area = PI * rd * rd;
	
	#define COLORCODE 5 
	
	printf("\nPI: %.3f", PI);
	printf("\nArea: %.2f", area);
	printf("\nColor code: %d", COLORCODE);
	
	return 0;
}
