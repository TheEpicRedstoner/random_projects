#include "header.h"
// <Y> //
int	sort_bubble(char *list)
{
	int	done;
	int	index;

	if (strlen(list) <= 1)
	{
		printf("%s", list);
		return (0);
	}
	done = 0;
	while (done == 0)
	{
		index = 0;
		done = 1;
		while (list[index + 1] != '\0')
		{
			if (list[index] > list[index + 1])
			{
				swap(index, index + 1, list);
				index += 1;
				done = 0;
			}
			else if (list[index] <= list[index + 1])
				index += 1;
		}
	}
	printf("%s", list);
	return (0);
}
