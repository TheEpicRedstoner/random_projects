#include "header.h"
// <Y> //
void	square_maker_deluxe(int width, int height, char fill, char topbottom, char edges, char corner)
{
	int wcount;
	int hcount;

	if (width < 0)
		width = -width;
	if (height < 0)
		height = -height;
	wcount = 0;
	hcount = 0;
	while (hcount < height) 
	{
		while (wcount < width)
		{
			if (hcount == 0 || hcount + 1 == height)
			{
				if (wcount == 0 || wcount  + 1 == width)
					printf("%c", corner);
				else
					printf("%c", topbottom);
			}	
			else if (hcount > 0 && hcount < height)
			{
				if (wcount == 0 || wcount  + 1 == width)
					printf("%c", edges);
				else
					printf("%c", fill);
			}			
			wcount += 1;
			if (wcount >= width)
				printf("\n");
		}
		wcount = 0;
		hcount += 1;
	}
}
