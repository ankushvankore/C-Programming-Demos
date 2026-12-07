#include <stdio.h>
#include "MyHeaderFile.h"

int main()
{
	#ifdef COLORCODE
		printf("\nColor Code: %d", COLORCODE);
	#else
		printf("\nCOLOR CODE is not defined!!!");
		#define COLORCODE 9
		printf("\nNow defined color code: %d", COLORCODE);
	#endif
	
	#ifndef GENDER
	#define GENDER 'M'
		printf("\nGender: %c", GENDER);
	#else
		printf("\nGENDER is not defined!!!");
	#endif
	
	return 0;
}
