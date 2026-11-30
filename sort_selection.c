#include "header.h"

int	sort_selection(char *list)
{
	int	index;
	int	jndex;
	int done;
	int smallest;

	if (strlen(list) <= 1)
	{
		printf("%s", list);
		return (0);
	}
	done = 0;
	index = 0;
	jndex = 1;
	while(done == 0)
	{
		if(list[jndex] == '\0')
		{
			swap(index, smallest, list);
			index += 1;
			jndex = index;
			done = 0;
		}
		else if (list[index] > list[jndex])
		{
			smallest = jndex;
			jndex += 1;
		}
		else while (list[index] <= list[jndex])
			jndex += 1;
		done = 1;
	}
	printf("%s", list);
	return (0);
}
