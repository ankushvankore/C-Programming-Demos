#include <stdio.h>

int main()
{
	int age[5] = {20, 21, 22, 23, 24};
	//Name of array refers to the base address
	int* ptr = age;
	int* ptr1 = age;
	//ptr will hold base address of ages array
	
	printf("\nAddress of array: %u", age);
	printf("\nValue of ptr    : %u", ptr);
	printf("\n------------------------------");
	printf("\n1st Element: %d", age[0]);
	printf("\n1st Element: %d", *ptr);
	printf("\n1st Element: %d", *age);
	printf("\n1st Element: %d", *(ptr + 0));
	
	printf("\n---------------------------");
	printf("\n2nd element: %d", *(ptr+1));
	
	printf("\n----------------------------");
	ptr++;
	printf("\nElement at *ptr: %d", *ptr);
	ptr++;
	printf("\nElement at *ptr: %d", *ptr);
	
	ptr--;		//2nd element
	printf("\nElement at *ptr: %d", *ptr);
	
	printf("\n----------------------------");
	//ptr = ptr + 2;
	ptr += 2;
	printf("\nElement at *ptr: %d", *ptr);
	
	printf("\n----------------------------");
	ptr -= 1;
	printf("\nElement at *ptr: %d", *ptr);
	
	if(ptr == ptr1)
	{
		printf("\nBoth are pointing to the same element");
	}
	else
	{
		printf("\nBoth are pointing to the different elements");
	}

	if(*ptr == *ptr1)
	{
		printf("\nBoth values are same");
	}
	else
	{
		printf("\nBoth values are different");
	}	
	return 0;
}
