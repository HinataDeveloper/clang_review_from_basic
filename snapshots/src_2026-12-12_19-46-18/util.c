
#include "util.h"

void print_int_array(const int number_list[], const int size)
{
	for (int i = 0; i < size; ++i) {
		printf("%d ", number_list[i]);
	}
}
