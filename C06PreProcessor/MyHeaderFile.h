#define PI 3.142
//#define COLORCODE 4

float areaOfCircle(int r)
{
	float area = PI * r * r;
	return area;
	//return (PI * r * r);
}

void calculateAreaOfRectangle(int l, int b)
{
	int area = l * b;
	printf("\nArea of rectangle: %d", area);
}
