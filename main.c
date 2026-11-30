#include "header.h"

int	main(void)
{
	char *string;
	char b_sort[] = "bfuhmvojwdnpaqtxhgizeskyrcl";
	char i_sort[] = "bfuhmvojwdnpaqtxhgizeskyrcl";
	char s_sort[] = "bfuhmvojwdnpaqtxhgizeskyrcl";

	string = "i'm not taking my sneakers off, i am sneakers o'toole.";
	shit_balls(67, 6, 7);
	printf("%i\n", check_palindrome(string));
	printf("Before: %s\n", string);
	printf("After: %s\n", reverse_string(string));
	printf("%lo\n", thousands(113434134));
	square_maker(7, 7, 0);
	square_maker_deluxe(14, 7, ' ', '-', '|', '+');
	sort_bubble(b_sort);
	printf("\n");
	sort_insertion(i_sort);
	printf("\n");
	sort_selection(s_sort);
	return (0);
}