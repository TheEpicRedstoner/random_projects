#include "header.h"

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

int	sort_bogo_optimized(char *list)
{
	int done;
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
	smallest = index;
	jndex = index;
	done = 0;
	while (done == 0)
	{
		
	}
	printf("optimized bogosort shuffle count: %i\n%s", count, list);
	return (0);
}
