#include "header.h"
// <Y> //
int	sort_selection(char *list)
{
	int	index;
	int	jndex;
	int smallest;
	int	count;

	count = 0;
	if (strlen(list) <= 1)
	{
		printf("%s", list);
		return (0);
	}
	index = 0;
	smallest = index;
	jndex = index + 1;
	while(list[index] != '\0')
	{
		while (list[jndex] != '\0')
		{
			if (list[jndex] < list[index])
			{
				if (list[jndex] <= list[smallest])
					smallest = jndex;
			}
			jndex += 1;
		}
		if (list[jndex] == '\0')
		{
			swap(index, smallest, list);
			count += 1;
		}
		index += 1;
		jndex = index + 1;
		smallest = index;
	}
	printf("%s\nSwap count: %i\n", list, count);
	return (0);
}
