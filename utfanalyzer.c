#include <stdio.h>
#include <stdbool.h>
bool is_ascii(char text[]) {
	//checking if each char is ascii
	for (int i = 0; text[i] != '\0'; i++)	{
		if (text[i] < 0 || text[i] > 127) {
			return false;
		}
	}
	return true;
}
void capitalize_ascii(char text[]) {
	for (int i = 0; text[i] != '\0'; i++) {
		//since char text[] expects an address, we need to add
		//&text[i] to give the address of a single character
		//to check if its an ascii char
		if (is_ascii(&text[i]))	{
			text[i] = text[i] - 32;
		} else {
			continue;
		}
	}
}
int main() {
	char text[] = "hel💀llo";
	printf("is ascii : %d \n", is_ascii(text));
	capitalize_ascii(text);
	printf("caps: %s: \n", text);
	return 0;
}
