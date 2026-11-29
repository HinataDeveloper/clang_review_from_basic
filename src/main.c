#include <stdio.h>
#include <stdlib.h>

int get_user_number(const char *restrict msg, int *int_number);
void check_error_code(const int err_code);
void clean_key_buf();

int main(void)
{
	int error_code;
	int num_one;
	int num_two;
	int num_three;

	error_code = get_user_number("enter a number (num_one): ", &num_one);
	clean_key_buf();
	check_error_code(error_code);

	error_code = get_user_number("enter a number (num_two): ", &num_two);
	clean_key_buf();
	check_error_code(error_code);

	error_code =
		get_user_number("enter a number (num_three): ", &num_three);
	clean_key_buf();
	check_error_code(error_code);

	printf("\n~~~~~ Output ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
	printf("value of num_one is %d\n", num_one);
	printf("value of num_two is %d\n", num_two);
	printf("value of num_three is %d\n", num_three);

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

int get_user_number(const char *restrict msg, int *int_number)
{
	if (fputs(msg, stdout) == EOF)
		return -1;

	auto r2 = scanf("%d", int_number);
	if (r2 != 1)
		return -2;
	return 1;
}

void check_error_code(const int err_code)
{
	switch (err_code) {
	case -1: {
		fputs("error in print message to stdout\n", stderr);
		exit(EXIT_FAILURE);
		break;
	}
	case -2: {
		fputs("error in input user number\n", stderr);
		exit(EXIT_FAILURE);
		break;
	}
	}
}

void clean_key_buf()
{
	int ch;
	while ((ch = fgetc(stdin)) != '\n' && ch != EOF)
		;
}
