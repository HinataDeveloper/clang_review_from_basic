#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int number_list[10] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };

	for (int i = 0; i < 10; ++i) {
		printf("value in current index is: %d\n", number_list[i]);
	}

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}
