#include "header.h"
// <Y> //
void	square_maker(unsigned int width, unsigned int height, int filled)
{
	unsigned int wcount;
	unsigned int hcount;
	wcount = 0;
	hcount = 0;

	while (hcount < height) 
	{
		while (wcount < width * 2)
		{
			if (filled == 1)
			{
				printf("#");
				wcount += 1;
			}
			else
			{
				if (hcount == 0 || hcount + 1 == height || wcount == 0 || wcount + 1 == width * 2)
					printf("#");
				else
					printf(" ");
				wcount += 1;
			}
			if (wcount >= width * 2)
				printf("\n");
		}
		wcount = 0;
		hcount += 1;
	}
}
