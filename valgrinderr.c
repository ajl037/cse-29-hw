#include <stdlib.h>
#include <stdio.h>

int main() {

	char *ptr;
	ptr = malloc(100);
	free(ptr);
	fgets(ptr, 100, stdin);

}
