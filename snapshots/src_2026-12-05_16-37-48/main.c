#include <stdio.h>
#include <stdlib.h>
#include "calculate.h"

int main(void)
{
	double a = 1397.0;
	double b = 97.0;

	const double result_add = add(a, b);
	const double result_sub = subtranct(a, b);
	const double result_mul = multiply(a, b);
	const double result_div = divide(a, b);

	// ------------------------------------------

	printf("%.2lf + %.2lf = %.2lf\n", a, b, result_add);
	printf("%.2lf - %.2lf = %.2lf\n", a, b, result_sub);
	printf("%.2lf * %.2lf = %.2lf\n", a, b, result_mul);
	printf("%.2lf / %.2lf = %.2lf\n", a, b, result_div);

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}
