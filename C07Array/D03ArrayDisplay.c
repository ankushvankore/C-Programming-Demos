#include <stdio.h>

int main()
{
	int i;
	int marks[5] = {95, 85, 75, 78, 89};
	
	/*
	printf("\nMarks of 1st subject: %d", marks[0]);
	printf("\nMarks of 2nd subject: %d", marks[1]);
	printf("\nMarks of 3rd subject: %d", marks[2]);
	printf("\nMarks of 4th subject: %d", marks[3]);
	printf("\nMarks of 5th subject: %d", marks[4]);
	*/
	
	for(i = 0; i <= 4; i++)
	{
		printf("\nMark of subject%d: %d", i+1, marks[i]);
	}
	
	return 0;
}
