#include <stdio.h>
#include <stdlib.h>

void display_bar(int value);

int main(void)
{
	int number_list[10] = { 7, 3, 4, 9, 3, 12, 7, 9, 8, 2 };

	for (int i = 0; i < 10; ++i) {
		display_bar(number_list[i]);
	}

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

void display_bar(int value)
{
	for (int i = 0; i <= value; ++i)
		printf("*");
	puts("");
}
