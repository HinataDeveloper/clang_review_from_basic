#include <stdio.h>
#include <stdlib.h>

struct data {
	int number_one;
	int number_two;
	int number_three;
} number_list;

int main(void)
{
	printf("enter first number: ");
	scanf("%d", &number_list.number_one);
	// ------------
	printf("enter second number: ");
	scanf("%d", &number_list.number_two);
	// ------------
	printf("enter third number: ");
	scanf("%d", &number_list.number_three);

	printf("number_one: %d\t\tnumber_two: %d\t\tnumber_three: %d",
	       number_list.number_one, number_list.number_two,
	       number_list.number_three);

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}
