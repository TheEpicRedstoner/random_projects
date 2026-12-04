#include "header.h"
// <Y> //
int	check_palindrome(char *str)
{
	int indexf;
	int indexb;

	indexf = 0;
	indexb = strlen(str) - 1;
	while(indexf < indexb && str[indexf] != '\0')
	{
		if (str[indexf] != str[indexb])
		{
			return (0);
		}
		indexb -= 1;
		indexf += 1;
	}
	return (1);
}
