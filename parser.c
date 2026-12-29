#include "header.h"

int	main(int argc, char **argv)
{
	int	i;

	i = 0;
	while (i < argc)
	{
		printf("%s\n", argv[i]);
		i += 1;
	}
	return (0);
}
