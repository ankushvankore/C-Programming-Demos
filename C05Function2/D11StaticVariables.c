/*
static storage class
keyword - static
initial value - zero
storage - inside the data section
life - throughout a program
scope - inside a block where it is declared

note that static variables are initialized only once when the block is
executed 1st time
*/

#include <stdio.h>

int main()
{
	void addition();
	
	addition();
	addition();
	addition();
	
	//printf("\nSum: %d", sum);
	
	return 0;
}

void addition()
{
	static int sum = 50;
	sum += 10;
	
	printf("\nSum: %d", sum);
}
