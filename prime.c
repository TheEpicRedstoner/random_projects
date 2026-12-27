#include "header.h"

int main(void)
{
	int i;
	int j;
	int num;
	int prime;
	
	prime = 1;
	num = 2;
	i = 0;
	j = 1;

	while (i < 10)
	{
		j = num;
		if ((num % 2) == 0)
			num += 1;
		else while (num % j != 0 && j > 0)
		{
			if (j == num || j == 1 || j == 2)
				j -= 1;
			prime = 0;
			j -= 1;
		}
		if (prime == 1)
			printf ("%i \n", num);
		num += 1;
		prime = 1;
		i += 1;
	}
	return (0);
}