#include "header.h"

int	check_palindrome(char *string)
{
	int indexf;
	int indexb;

	indexf = 0;
	indexb = strlen(string) - 1;
	while(indexf < indexb && string[indexf] != '\0')
	{
		if (string[indexf] != string[indexb])
		{
			return (1);
		}
		indexb -= 1;
		indexf += 1;
	}
	return (0);
}
