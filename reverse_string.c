#include "header.h"
// <Y> //
char	*reverse_string(char *str)
{
	int index;
	int length;
	char *out;

	length = 0;
	index = 0;
	while(str[length])
		length += 1;
	out = malloc(length + 1 * sizeof(char));
	if (!out)
	{
		free(out);
		return (0);
	}
	while (length > 0)
	{
		length -= 1;
		out[index] = str[length];
		index += 1;
	}
	out[index] = '\0';
	return (out);
}
