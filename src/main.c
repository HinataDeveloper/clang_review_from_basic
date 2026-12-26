#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int number_list[2][3] = {
		{ 10, 20, 30 },
		{ 40, 50, 60 },
	};

	for (size_t row = 0; row < 2; ++row) {
		for (size_t col = 0; col < 3; ++col) {
			printf("%d ", number_list[row][col]);
		}
	}

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}
