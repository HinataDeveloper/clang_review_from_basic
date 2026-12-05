#include <stdio.h>
#include <stdlib.h>

float divide_v1(const int a, const int b);
int divide_v2(float a, float b);

int main(void)
{
	int x = 139;
	int y = 71;

	const float result_one = divide_v1(x, y);
	printf("value of result is: %f\n", result_one);

	// ---------------------------------------------

	const float u = 791.39;
	const float v = 39.71;

	const int result_two = divide_v2(u, v);
	printf("value of result_two is: %d\n", result_two);

	//----------------------------------------------
	
	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}

float divide_v1(const int a, const int b)
{
	return ((float)a / (float)b);
}

int divide_v2(float a, float b)
{
	return a / b;
}