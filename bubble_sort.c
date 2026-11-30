#include "header.h"

static void	swap(int index, int jndex, char *list)
{
	char	temp;

	temp = list[index];
	list[index] = list[jndex];
	list[jndex] = temp;
	index += 1;
	jndex += 1;
}

int	bubble_sort(char *list)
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
