#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE (20)

int main(void)
{
	int number_list[MAX_SIZE];

	// initialization
	for (int i = 0; i < MAX_SIZE; ++i) {
		number_list[i] = (i + 1) * 10;
	}

	// print to stdout
	for (int i = 0; i < MAX_SIZE; ++i) {
		printf("number_list[%02d] = %3d\n", i, number_list[i]);
	}

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}
