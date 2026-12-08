#include "header.h"
// <Y> //
void	square_maker_logo_deluxe(int size)
{
	int wcount;
	int hcount;
	int dcount;
	int cycles;
	if (size == 0)
		return ;
	if (size < 0)
		size = -size;
	if (size % 2 == 0)
		size += 1;
	wcount = 0;
	hcount = 0;
	dcount = 0;
	cycles = 0;
	while (hcount < size) 
	{
		while (wcount < size * 2)
		{
			// top left square
			if (hcount < size / 2 && wcount < size / 2)
			{
				if (wcount == 0 || wcount == size / 2 - 1 || hcount == 0 || hcount == size / 2 - 1)
				{
					printf("::");
					wcount += 1;
				}
				else
				{
					printf("  ");
					wcount += 1;
				}
			}
			// right trapezoid (no diagonals)
			// else if (wcount > size / 2 && wcount < size)
			// {
			// 	if (wcount == size - 1 || wcount == size / 2 + 1 || hcount == 0 || hcount == size - 1)
			// 	{
			// 		printf("::");
			// 		wcount += 1;
			// 	}
			// 	else
			// 	{
			// 		printf("  ");
			// 		wcount += 1;
			// 	}
			// }

			//left trapezoid (no diagonals)
			else if ((hcount > size / 2 && hcount <= size) || (hcount == size + 1 && wcount < size / 2 - 1))
			{
				printf("::");
				wcount += 1;
			}
			// any remaining spaces
			else
			{
				printf("  ");
				wcount += 1;
			}
			// printf("Cycles + wcount: %i %i\n", cycles, wcount);
		}

		cycles += 1;

		// go to the next line
		if (wcount >= size)
			printf("\n");
		wcount = 0;
		hcount += 1;
	}
	printf("Cycles: %i \n", cycles);
	// printf("example:\n::::::::::  ::::::::::\n::      ::  ::      ::\n::      ::  ::      ::\n::      ::  ::      ::\n::::::::::  ::      ::\n            '::.    ::\n:::::::::::.  '::.  ::\n::        '::.  '::.::\n::          '::.  ':::\n::            '::.  ': \n:::::::::::::::::::.  ");
}
// ::::::::::  ::::::::::
// ::      ::  ::      ::
// ::      ::  ::      ::
// ::      ::  ::      ::
// ::::::::::  ::      ::
//             '::.    ::
// :::::::::::.  '::.  ::
// ::        '::.  '::.::
// ::          '::.  ':::
// ::            '::.  ': 
// :::::::::::::::::::.  