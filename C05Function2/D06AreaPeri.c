//Accept a radius from the user, pass it to the function, calculate
//area and perimeter of circle and display the output inside main()
#include <stdio.h>

int main()
{
	void calculateArePerimeter(int, float*, float*);
	int rd;
	float area, peri;
	
	printf("\nEnter radius of Circle: ");
	scanf("%d", &rd);
	
	calculateArePerimeter(rd, &area, &peri);
	
	printf("\nArea of Circle     : %.2f", area);
	printf("\nPerimeter of Circle: %.2f", peri);
	
	return 0;
}
void calculateArePerimeter(int rd, float* ptrArea, float* ptrPeri)
{
	*ptrArea = 3.142 * rd * rd;
	*ptrPeri = 2 * 3.142 * rd;
}
