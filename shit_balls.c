#include "header.h"
// <Y> //
void	shit_balls(int count, int div1, int div2)
{
	int num;

	if (count < 0)
	{
		num = count;
		count = 0;
	}
	else
		num = 0;
	while (num <= count)
	{
		if (num == 0 || ((num % div1) != 0 && (num % div2) != 0))
			printf("%i", num);
		else
		{
			if ((num % div1) == 0)
				printf("shit");
			if ((num % div2) == 0)
				printf("balls");
		}
		printf("\n");
		num += 1;
	}
}
