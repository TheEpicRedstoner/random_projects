#include "header.h"

int main(void)
{
	char string[] = "i'm not taking my sneakers off, i am sneakers o'toole.";
	printf("%i ", check_palindrome(string));
	printf("Before: %s\n", string);
	printf("After: %s", reverse_string(string));
	return (0);
}