#include "header.h"

int	main(void)
{
	char *string;
	string = "i'm not taking my sneakers off, i am sneakers o'toole.";
	shit_balls(20, 4, 7);
	printf("%i\n", check_palindrome(string));
	printf("Before: %s\n", string);
	printf("After: %s\n", reverse_string(string));
	printf("%lo\n", thousands(113434134));
	return (0);
}