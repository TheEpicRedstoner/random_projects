# <Y> #
def square_maker_logo(size):
	if (size == 0):
		return
	if (size < 0):
		size = -size
	if (size % 2 == 0):
		size += 1
	wcount = 0
	hcount = 0
	dcount = 0
	cycles = 0
	while (hcount < size):
		while (wcount < size):

			# border
			if(hcount == 0 or hcount == size - 1 or wcount == 0 or wcount == size - 1):
				print("::", end="")
				wcount += 1

			#horizontal line + extra .
			elif (hcount == size // 2 and wcount <= size // 2 + 1):
				if (wcount == size // 2 + 1):
					print(". ", end="")
					wcount += 1
				else:
					print("::", end="")
					wcount += 1

			# vertical centered line
			elif (hcount >= 1 and hcount <= size // 2 and wcount == size // 2):
				print("::", end="")
				wcount += 1

			# diagonal line
			elif (hcount > size // 2 and hcount < size - 2 and wcount - dcount > size // 2 - 1):
				print(" '::. ", end="")
				wcount += 3
				dcount += 1
				while (wcount < size - 1):
					print("  ", end="")
					wcount += 1

			# last diagonal line in corner
			elif (hcount == size - 2 and wcount == size - 3):
				print(" '::", end="")
				wcount += 2

			# any spaces
			else:
				print("  ", end="")
				wcount += 1
			cycles += 1

			# go to next line
			if (wcount >= size):
				print("\n")
		wcount = 0
		hcount += 1






square_maker_logo(9)