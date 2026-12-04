#include "header.h"
// <Y> //
static void	shuffle(char *list, int limit)
{
	int index;

	index = 0;
	while(list[index] != '\0')
	{
		swap(index + limit, rand() % (strlen(list)), list);
		index += 1;
	}
}

int	sort_bogo_optimized(char *list)
{
	int index;
	int jndex;
	int count;
	int smallest;

	count = 0;
	if (strlen(list) <= 1)
	{
		printf("%s", list);
		return (0);
	}
	index = 0;
	while (list[index] != '\0')
	{
		smallest = index;
		jndex = index;
		while (list[jndex] != '\0')
		{
			if (list[jndex] < list[smallest])
				smallest = jndex;
			jndex += 1;
		}		
		while (list[index] != list[smallest])
		{
			shuffle(list, index);
			count += 1;
		}
		index += 1;
	}
	printf("optimized bogosort shuffle count: %i\n%s", count, list);
	return (0);
}
