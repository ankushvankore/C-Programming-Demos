/*
register storage class
any variable declared inside a for loop with register keyword is treated as register
keyword - register
initial value - garbage
storage - inside the register
life - inside a block where it is declared
scope - inside a block where it is declared

Compiler takes the decision that whether the variable needs to be treated as register
*/
#include <stdio.h>

int main()
{
	for(register int i = 1; i <= 10; i++)
	{
		printf("\n%d", i);
	}
	
	return 0;
}
