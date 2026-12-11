#include <stdio.h>

int main()
{
	int marks[5] = {67, 89, 78, 98, 87};
	void showMarks(int[]);
	
	showMarks(marks);
	
	return 0;
}
void showMarks(int* m)
{
	int i;
	
	for(i = 0; i < 5; i++)
	{
		//printf("\nMarks of subject%d: %d", i+1, m[i]);
		printf("\nMarks of subject%d: %d", i+1, *(m+i));
	}
}
