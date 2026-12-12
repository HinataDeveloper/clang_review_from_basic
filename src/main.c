#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE (64)

int main(void)
{
	char message[MAX_SIZE] = "I am Zig and Rust Developer ...";
	printf("value of message is: %s\n", message);

	for (int i = 0; i < MAX_SIZE; ++i) {
		printf("%c ", message[i]);
	}

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}
