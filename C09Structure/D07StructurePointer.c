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
	Employee e1 = {101, "Sharvari", 50000, 'F'};
	Employee* ePtr = &e1;
	
	printf("\nSize of Employee object: %d", sizeof(e1));
	printf("\nSize of Employee Pointer: %d", sizeof(ePtr));
	
	printf("\nEmployee ID    : %d", ePtr->empID);
	printf("\nEmployee Name  : %s", ePtr->empName);
	printf("\nEmployee Salary: %.2f", ePtr->salary);
	printf("\nEmployee Gender: %c", ePtr->gender);
	
	return 0;
}
