#include <stdio.h>

typedef struct
{
	int empID;
	char empName[20];
	float salary;
	char gender;
}Employee;

int main()
{
	Employee e1 = {1212, "Siddhi", 70000, 'F'};
	void displayEmployee(Employee*);
	
	displayEmployee(&e1);	
	
	return 0;
}

void displayEmployee(Employee* e1)
{
	printf("\nEmployee ID    : %d", e1->empID);
	printf("\nEmployee Name  : %s", e1->empName);
	printf("\nEmployee Salary: %.2f", e1->salary);
	printf("\nEmployee Gender: %c", e1->gender);
}
