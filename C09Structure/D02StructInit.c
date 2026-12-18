#include <stdio.h>

struct Employee
{
	int empId;
	char empName[20];
	float salary;
};

int main()
{
	struct Employee e1 = {1122, "Sarthak", 50000};
	
	printf("\nEmployee ID    : %d", e1.empId);
	printf("\nEmployee Name  : %s", e1.empName);
	printf("\nEmployee Salary: %.2f", e1.salary);
	
	return 0;
}
