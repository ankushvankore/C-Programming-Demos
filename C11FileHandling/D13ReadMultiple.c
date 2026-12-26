#include <stdio.h>

typedef struct
{
	int rollNo;
	char stName[20];
}Student;

int main()
{
	Student s1;
	FILE* fp = fopen("StudentData.txt", "rb");
	int i;
	
	if(fp == NULL)
	{
		printf("\nFile not found!!!");
		exit(0);
	}
	
	/*fread(&s1, sizeof(Student), 1, fp);
	
	printf("\nRoll No     : %d", s1.rollNo);
	printf("\nStudent Name: %s", s1.stName);
	
	fread(&s1, sizeof(Student), 1, fp);
	
	printf("\nRoll No     : %d", s1.rollNo);
	printf("\nStudent Name: %s", s1.stName);
	*/
	
	for(i = 1; i <= 5; i++)
	{
		fread(&s1, sizeof(Student), 1, fp);
	
		printf("\nRoll No     : %d", s1.rollNo);
		printf("\nStudent Name: %s", s1.stName);
	}
	
	fclose(fp);
	
	return 0;
}
