# <Y> #
def square_maker(width, height, filled):
	wcount = 0
	hcount = 0

	while (hcount < height):
		while (wcount < width * 2):
			if (filled == 1):
				print("#", end ="")
				wcount += 1
			else:
				if (hcount == 0 or hcount + 1 == height or wcount == 0 or wcount + 1 == width * 2):
					print("#", end ="")
				else:
					print(" ", end ="")
				wcount += 1
			if (wcount >= width * 2):
				print("\n")
		wcount = 0
		hcount += 1

square_maker(7, 7, 1)


		
				
			