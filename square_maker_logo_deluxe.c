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
	if (size <= 5)
	{
		square_maker_logo(size);
		return ;
	}
	wcount = 0;
	hcount = 0;
	dcount = 0;
	cycles = 0;
	while (hcount < size) 
	{
		while (wcount < size)
		{
			// border
			if (hcount == 0 || hcount == size - 1 || wcount == 0 || wcount == size - 1)
			{
				// border gaps
				if ((hcount == size / 2 && wcount == 0) || (wcount == size / 2 && hcount == 0) || (wcount == size - 1 && hcount == size - 1))
				{
					printf("  ");
					wcount += 1;
				}

				// corner smoothing
				else if (hcount == size - 2 && wcount == size - 1)
				{
					printf ("':");
					wcount += 1;
				}
				else if (wcount == size - 2 && hcount == size - 1)
				{
					printf (":.");
					wcount += 1;
				}
				else
				{
					printf("::");
					wcount += 1;
				}
			}
			// upper horizontal line
			else if (hcount == size / 2 - 1 && wcount <= size / 2 - 1)
			{
				printf("::");
				wcount += 1;
			}
			// lower horizontal line + additional smoothing
			else if (hcount == size / 2 + 1 && wcount <= size / 2)
			{
				if (wcount == size / 2)
				{
					if (size == 7)
						printf(":.  ':::");
					else
						printf(":.  '::.");
					wcount += 4;
				}
				else
				{
					printf("::");
					wcount += 1;
				}
			}
			
			// left vertical centered line
			else if ((hcount >= 1 && hcount <= size / 2 - 1) && wcount == size / 2 - 1)
			{
				printf("::");
				wcount += 1;
			}
			// right vertical centered line + additional smoothing
			else if ((hcount >= 1 && hcount <= size / 2) && wcount == size / 2 + 1)
			{
				if (hcount == size / 2)
				{
					printf("'::.");
					wcount += 2;
				}
				else
				{
					printf("::");
					wcount += 1;
				}
			}
			
			// diagonal lines
			else if (hcount > size / 2 + 1 && hcount < size - 1 && wcount - dcount > size / 2 - 1)
			{
				if (hcount < size - 3)
				{
					printf("'::.  '::.");
					wcount += 5;
				}
				else if (hcount == size - 3)
				{
					printf("'::.  ':");
					wcount += 4;
				}
				else
				{
					printf("'::.");
					wcount += 2;
				}
				dcount += 1;
				while (wcount < size - 1)
				{
					printf ("  ");
					wcount += 1;
					
				}
			}

			// last diagonal line in corner

			// any spaces
			else
			{
				printf("  ");
				wcount += 1;
			}
			cycles += 1;
			// go to the next line
			if (wcount >= size)
				printf("\n");
			
		}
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