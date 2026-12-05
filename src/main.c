#include <stdio.h>
#include <stdlib.h>

#define FOOT (0.0328084)

typedef unsigned long long int ullint;

double get_user_number(const char *restrict msg);
double cm_to_foot(const double cm);
long get_command_number();
void clear_key_buffer();

int main(void)
{
	while (true) {
		printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
		printf("1 - convert centimeter to foot\n");
		printf("2 - convert foot to centimeter\n");
		printf("0 - exit\n\n");
		printf("your choice: ");
		const long user_choice = get_command_number();
		clear_key_buffer();

		switch (user_choice) {
		case 0: {
			exit(EXIT_SUCCESS);
			break;
		}
		case 1: {
			const double cm =
				get_user_number("enter a length in centimeter");
			const double foot = cm_to_foot(cm);
			printf("%lf cm -> %lf foot", cm, foot);
			break;
		}
		case 2: {
			const double foot =
				get_user_number("enter a length in foot");
			const double cm = cm_to_foot(foot);
			printf("%lf foot -> %lf cm", foot, cm);
			break;
		}
		default: {
			printf("Unknown command ...");
			break;
		}
		}
		
	}
	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

double get_user_number(const char *restrict msg)
{
	char user_number[16];
	char *end_ptr;

	printf("%s: ", msg);
	scanf("%15s", user_number);
	return strtod(user_number, &end_ptr);
}

long get_command_number()
{
	char command_no[2];
	char *end_ptr;
	scanf("%1s", command_no);
	return strtol(command_no, &end_ptr, 10);
}

double cm_to_foot(const double cm)
{
	return cm * FOOT;
}

double foot_to_cm(const double foot)
{
	return foot / FOOT;
}

void clear_key_buffer()
{
	int ch = 0;
	while ((ch = fgetc(stdin)) != '\n' && ch != EOF)
		;
}
