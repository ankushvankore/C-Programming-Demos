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
	Employee e1;
	Employee* ePtr = &e1;

	printf("\nEnter Employe ID     : ");
	scanf("%d", &ePtr->empID);
	printf("\nEnter Employee Name  : ");
	scanf("%s", &ePtr->empName);
	printf("\nEnter Employee Salary: ");
	scanf("%f", &ePtr->salary);
	printf("\nEnter Employee Gender: ");
	scanf(" %c", &ePtr->gender);
	
	printf("\n--------------- Employee Details --------------");
	
	printf("\nEmployee ID    : %d", ePtr->empID);
	printf("\nEmployee Name  : %s", ePtr->empName);
	printf("\nEmployee Salary: %.2f", ePtr->salary);
	printf("\nEmployee Gender: %c", ePtr->gender);
	
	return 0;
}
