#include <stdio.h>
#define SQURE(n) n * n
#define CUBE(n) SQURE(n) * n

int main()
{
	int no = 7;
	int ans = SQURE(no);
	
	printf("\nSqure: %d", ans);
	
	int cube = CUBE(5);
	printf("\nCube: %d", cube);
	
	return 0;
}
