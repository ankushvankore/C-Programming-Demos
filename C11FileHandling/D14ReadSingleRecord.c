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
	void displayStudent(Student);
	
	if(fp == NULL)
	{
		printf("\nFile not found!!!");
		exit(0);
	}
	
	/*fread(&s1, sizeof(Student), 1, fp);
	displayStudent(s1);
	
	fread(&s1, sizeof(Student), 1, fp);
	displayStudent(s1);
	*/
	
	fseek(fp, sizeof(Student), SEEK_SET);//Will move to 2nd record
	fread(&s1, sizeof(Student), 1, fp);//Will move to 3 rd record
	displayStudent(s1);
	
	fseek(fp, sizeof(Student), SEEK_CUR);	//Will move by 1 record from current record
	//4th record
	fread(&s1, sizeof(Student), 1, fp);
	displayStudent(s1);
	
	fseek(fp, sizeof(Student) * -2, SEEK_CUR);
	fread(&s1, sizeof(Student), 1, fp);
	displayStudent(s1);
	
	fseek(fp, sizeof(Student) * -1, SEEK_END);
	fread(&s1, sizeof(Student), 1, fp);
	displayStudent(s1);
	
	fclose(fp);
	
	return 0;
}

void displayStudent(Student s)
{
	printf("\nRoll No     : %d", s.rollNo);
	printf("\nStudent Name: %s", s.stName);
}
