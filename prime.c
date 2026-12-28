#include "header.h"

void	prime(int count)
{
	int i;
	unsigned long long j;
	unsigned long long num;
	int prime;
	
	prime = 1;
	num = 2;
	i = 0;
	j = 1;
	if (count < 0)
		count = -count;
	while (i < count)
	{
		j = num / 2;
		if ((num % 2) == 0 && num != 2)
			num += 1;
		while (j > 0)
		{
			if (num % j == 0 && j != 1)
			{
				prime = 0;
				break ;
			}
			j -= 1;
		}
		if (prime == 1)
		{
			printf ("%llu \n", num);
			i += 1;
		}
		num += 1;
		prime = 1;
	}
}