#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int number_list[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };

	for (int i = 0; i < 9; ++i) {
		printf("number_list[%d] = %d\n", i, number_list[i]);
	}

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

void print_array(const int arr[], const size_t size)
{
	for (size_t i = 0; i < size; ++i) {
		printf("array[%ld] = %d\n", i, arr[i]);
	}
}