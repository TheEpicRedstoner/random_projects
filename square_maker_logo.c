#include "header.h"
// <Y> //
void	square_maker_logo(int size)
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
		while (wcount < size)
		{
			// border
			if (hcount == 0 || hcount == size - 1 || wcount == 0 || wcount == size - 1)
			{
				printf("::");
				wcount += 1;
			}

			// horizontal line + extra .
			else if (hcount == size / 2 && wcount <= size / 2 + 1)
			{
				if (wcount == size / 2 + 1)
				{
					printf(". ");
					wcount += 1;
				}
				else
				{
					printf("::");
					wcount += 1;
				}
			}
			
			// vertical centered line
			else if ((hcount >= 1 && hcount <= size / 2) && wcount == size / 2)
			{
				printf("::");
				wcount += 1;
			}
			
			// diagonal line
			else if (hcount > size / 2 && hcount < size - 2 && wcount - dcount > size / 2 - 1)
			{
				printf(" '::. ");
				wcount += 3;
				dcount += 1;
				while (wcount < size - 1)
				{
					printf ("  ");
					wcount += 1;
				}
			}

			// last diagonal line in corner
			else if (hcount == size - 2 && wcount == size - 3)
			{
				printf(" '::");
				wcount += 2;
			}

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

}
// ::::::::::::::::::
// ::      ::      ::
// ::      ::      ::
// ::      ::      ::
// ::::::::::.     ::
// ::       '::.   ::
// ::         '::. ::
// ::           '::::
// ::::::::::::::::::