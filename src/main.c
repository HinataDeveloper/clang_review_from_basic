#include <stdio.h>
#include <stdlib.h>

double cm_to_foot(double cm);

// 1 centimeter is 0.0328084 foot

int main(void)
{
	const double cm_one = 11.79;
	const double cm_two = 97.59;
	const double cm_three = 39.17;

	const double foot_one = cm_to_foot(cm_one);
	const double foot_two = cm_to_foot(cm_two);
	const double foot_three = cm_to_foot(cm_three);

	printf("%lf cm -> %lf feet\n", cm_one, foot_one);
	printf("%lf cm -> %lf feet\n", cm_two, foot_two);
	printf("%lf cm -> %lf feet\n", cm_three, foot_three);

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

double cm_to_foot(double cm)
{
	return cm * 0.0328084;
}

