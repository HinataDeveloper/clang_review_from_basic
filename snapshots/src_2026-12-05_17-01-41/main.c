#include <stdio.h>
#include <stdlib.h>

long get_user_number(const char *restrict msg);
void display_min_to_max(long min, const long max);

int main(void)
{
	long min = get_user_number("enter minimum value");
	const long max = get_user_number("enter maximum value");

	display_min_to_max(min, max);

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

long get_user_number(const char *restrict msg)
{
	char input_number[8];
	char *end_ptr;

	printf("%s: ", msg);
	scanf("%7s", input_number);
	return strtol(input_number, &end_ptr, 10);
}

void display_min_to_max(long min, const long max)
{
	if (min > max) {
		printf("invalid arguments ...");
		return;
	}
	printf("current number is: %ld\n", min);
	min += 1;
	if (min <= max)
		display_min_to_max(min, max);
}