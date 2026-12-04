#include "header.h"
// <Y> //
static void	shuffle(char *list)
{
	int index;

	index = 0;
	while(list[index] != '\0')
	{
		swap(index, rand() % (strlen(list)), list);
		index += 1;
	}
}

int	sort_bogo(char *list)
{
	int done;
	int index;
	int count;

	count = 0;
	if (strlen(list) <= 1)
	{
		printf("%s", list);
		return (0);
	}
	index = 1;
	done = 0;
	while (done == 0)
	{
		done = 1;
		while (list[index] != '\0')
		{
			if (list[index] < list[index - 1])
			{
				shuffle(list);
				done = 0;
				break ;
			}
			index += 1;
		}
		index = 1;
		count += 1;
	}
	printf("bogosort shuffle count: %i\n%s", count, list);
	return (0);
}
