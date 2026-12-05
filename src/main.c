#include <stdio.h>
#include <stdlib.h>

void function_recursive(int num);

int main(void)
{
	int a = 0;
	function_recursive(a);
	
	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

// recursive function
void function_recursive(int num)
{
	if ((num) == 10)
		return;
	function_recursive(num + 1);
	printf("value of num is %d\n", num);
}