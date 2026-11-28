#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef long double ldbl;

struct root {
	ldbl x_one;
	ldbl x_two;
};

static int quadratic(ldbl a, ldbl b, ldbl c, struct root *out);

int main(void)
{
	struct root quad_root;

	int err = quadratic(2.0L, 7.0L, 4.0L, &quad_root);

	if (err == -1) {
		fputs("not a quadratic equation (a = 0)\n", stderr);
		return EXIT_FAILURE;
	}

	if (err == -2) {
		fputs("no real roots\n", stderr);
		return EXIT_FAILURE;
	}

	printf("x1: %.2Lf\t x2: %.2Lf\n", quad_root.x_one, quad_root.x_two);

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

static int quadratic(ldbl a, ldbl b, ldbl c, struct root *out)
{
	if (a == 0.0L)
		return -1;

	ldbl delta = (b * b) - (4 * a * c);

	if (delta < 0.0L)
		return -2;

	ldbl root = sqrtl(delta);
	ldbl two_a = 2.0L * a;

	out->x_one = (-b + root) / two_a;
	out->x_two = (-b - root) / two_a;
	return 0;
}
