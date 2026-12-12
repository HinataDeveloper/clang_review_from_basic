#include <stdio.h>
#include <stdlib.h>

void print_int_array(const int number_list[], const int size);

int main(void)
{
	int numbers[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 0 };

	print_int_array(numbers, 10);
	
	
	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

void print_int_array(const int number_list[], const int size)
{
	for (int i = 0; i < size; ++i) {
		printf("%d ", number_list[i]);
	}
}
