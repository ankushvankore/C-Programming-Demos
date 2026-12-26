#include <stdio.h>

typedef struct
{
	int rollNo;
	char stName[20];
}Student;

int main()
{
	Student s1 = {102, "Sayam"};
	Student s2 = {103, "Rushikesh"};
	Student s3 = {104, "Kavya"};
	Student s4 = {105, "Divya"};
	
	FILE* fp = fopen("StudentData.txt", "ab");
	
	fwrite(&s1, sizeof(Student), 1, fp);
	fwrite(&s2, sizeof(Student), 1, fp);
	fwrite(&s3, sizeof(Student), 1, fp);
	fwrite(&s4, sizeof(Student), 1, fp);
	
	fclose(fp);
	
	return 0;
}
