#include <stdio.h>

int main(void)
{
	int len = 91;
	int i = 0;
	unsigned long long temp = 0;
	unsigned long long number1 = 1;
	unsigned long long number2 = 1;
	printf ("%llu %llu ", number1, number2);
	while (i < len)
	{
		temp = number1 + number2;
		printf ("\n%llu ", temp);
		number1 = number2;
		number2 = temp;
		i += 1;
	}
	return (0);
}