#include <stdio.h>

struct Employee
{
	int empId;
	char empName[20];
	float salary;
}e1 = {1122, "Rajesh", 80000}, e2, e3;

int main()
{
	printf("\nEmployee ID    : %d", e1.empId);
	printf("\nEmployee Name  : %s", e1.empName);
	printf("\nEmployee Salary: %.2f", e1.salary);
	
	return 0;
}
