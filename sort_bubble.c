#include "header.h"

int	sort_bubble(char *list)
{
	int	done;
	int	index;
	int	jndex;

	if (strlen(list) <= 1)
	{
		printf("%s", list);
		return (0);
	}
	done = 0;
	while (done == 0)
	{
		index = 0;
		jndex = 1;
		done = 1;
		while (list[jndex] != '\0')
		{
			if (list[index] > list[jndex])
			{
				swap(index, jndex, list);
				index += 1;
				jndex += 1;
				done = 0;
			}
			else if (list[index] <= list[jndex])
			{
				index += 1;
				jndex += 1;
			}
		}
	}
	printf("%s", list);
	return (0);
}
