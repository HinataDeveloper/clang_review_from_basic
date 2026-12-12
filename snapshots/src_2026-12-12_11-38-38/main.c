#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE (1024)

int main(void)
{
	char message[MAX_SIZE] = "I am Zig and Rust Developer ...";
	printf("value of message is: %s\n", message);

	for (int i = 0; message[i] != '\0'; ++i) {
		printf("%c ", message[i]);
	}

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}
