#include <stdio.h>
#include <string.h>

/*
Structure:
it is user defined data type
collection of hetro. elements
the elements are stored in continious memory locations
*/


int main()
{
	struct Student
	{
		int rollNo;
		char stName[10];
		float marks;	
	};
	
	struct Student s1 = {101, "Siddhi", 89.6};
	struct Student s2;
	
	printf("\n-------- Data of student 1 ---------------");
	printf("\nRoll No      : %d", s1.rollNo);
	printf("\nStudent Name : %s", s1.stName);
	printf("\nAverage Marks: %.2f", s1.marks);
	
	s2.rollNo = 102;
	strcpy(s2.stName, "Atharv");
	s2.marks = 78.9;
	
	printf("\n-------- Data of student 2 ---------------");
	printf("\nRoll No      : %d", s2.rollNo);
	printf("\nStudent Name : %s", s2.stName);
	printf("\nAverage Marks: %.2f", s2.marks);
	
	printf("\nSize of Student: %d", sizeof(s2));
	
	return 0;
}
