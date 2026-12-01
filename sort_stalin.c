#include "header.h"

int	sort_stalin(char *list)
{
	int	index;
	int	biggest;
	char *out;

	out = malloc(strlen(list) + 1 * sizeof(char));
	if (strlen(list) <= 1 || out == NULL)
	{
		printf("%s", list);
		return (0);
	}
	index = 0;
	biggest = index;
	while (list[index] != '\0')
	{
		if (list[index] < list[biggest])
			out[index] = ' ';
		else if (list[index] >= list[biggest])
		{
			out[index] = list[index];
			biggest = index;
		}
		index += 1;
	}
	out[index] = '\0';
	printf("%s", out);
	free(out);
	return (0);
}