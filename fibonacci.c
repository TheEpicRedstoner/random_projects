#include <stdio.h>

void	fibonacci(int count)
{
	int i = 0;
	unsigned long long temp = 0;
	unsigned long long number1 = 1;
	unsigned long long number2 = 1;
	if (count < 0)
		count = -count;
	if (count == 0)
		return ;
	else if (count == 1)
	{
		printf ("1");
		return ;
	}
	else if (count == 2)
	{
		printf("1\n1");
		return ;
	}
	while (i < count)
	{
		temp = number1 + number2;
		printf ("\n%llu ", temp);
		number1 = number2;
		number2 = temp;
		i += 1;
	}
}