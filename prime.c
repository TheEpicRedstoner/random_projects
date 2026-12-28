#include "header.h"

int main(void)
{
	unsigned long long i;
	unsigned long long j;
	unsigned long long num;
	int prime;
	
	prime = 1;
	num = 2;
	i = 0;
	j = 1;

	while (i >= 0)
	{
		j = num;
		if ((num % 2) == 0 && num != 2)
			num += 1;
		while (j > 0)
		{
			if (j == num)
				j -= 1;
			else if (num % j == 0 && j != 1)
				prime = 0;
			j -= 1;
		}
		if (prime == 1)
			printf ("%llu \n", num);
		num += 1;
		prime = 1;
		i += 1;
	}
	return (0);
}