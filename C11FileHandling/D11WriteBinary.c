#include <stdio.h>

typedef struct
{
	int rollNo;
	char stName[20];
}Student;

int main()
{
	Student s1 = {101, "Sadhana"};
	FILE* fp = fopen("StudentData.txt", "wb");
	
	fwrite(&s1, sizeof(Student), 1, fp);
	
	fclose(fp);
	
	return 0;
}
