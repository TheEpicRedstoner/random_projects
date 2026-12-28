#include "header.h"
// <Y> //
int	sort_insertion(char *list)
{
	int	main;
	int	index;
	int count;

	count = 0;
	if (strlen(list) <= 1)
	{
		printf("%s", list);
		return (0);
	}
	main = 0;
	index = 1;
	while (list[main] != '\0')
	{
		if (index == 0 || list[index] >= list[index - 1])
		{
			main += 1;
			index = main;
		}
		else if (list[index] < list[index - 1])
		{
			swap(index, index - 1, list);
			index -= 1;
			count += 1;
		}
	}
	printf("%s\nSwap count: %i\n", list, count);
	return (0);
}
