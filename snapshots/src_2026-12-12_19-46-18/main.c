#include <stdio.h>
#include <stdlib.h>
#include "util.h"

int main(void)
{
	int numbers[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 0 };

	print_int_array(numbers, 10);
	
	
	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

