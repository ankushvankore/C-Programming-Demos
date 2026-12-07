#include <stdio.h>
#define PI 3.142
#define AREACIRCLE(r) PI * r * r

int main()
{
	float area = AREACIRCLE(5);
	
	printf("\nArea: %.2f", area);
	
	return 0;	
}
