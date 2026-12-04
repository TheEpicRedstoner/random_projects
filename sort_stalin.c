#include "header.h"
// <Y> //
int	sort_stalin(char *list)
{
	int	index;
	int	biggest;

	if (strlen(list) <= 1)
	{
		printf("%s", list);
		return (0);
	}
	index = 0;
	biggest = index;
	while (list[index] != '\0')
	{
		if (list[index] < list[biggest])
			list[index] = ' ';
		else if (list[index] >= list[biggest])
			biggest = index;
		index += 1;
	}
	printf("%s", list);
	return (0);
}