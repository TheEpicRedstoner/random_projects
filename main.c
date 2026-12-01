#include "header.h"

int	main(void)
{
	char *string;
	char bg_sort[] = "qwertyuiopasdfghjklzxcvbnm";
	char b_sort[] = "qwertyuiopasdfghjklzxcvbnm";
	char i_sort[] = "qwertyuiopasdfghjklzxcvbnm";
	char s_sort[] = "qwertyuiopasdfghjklzxcvbnm";
	char st_sort[] = "qwertyuiopasdfghjklzxcvbnm";


	string = "i'm not taking my sneakers off, i am sneakers o'toole.";
	shit_balls(67, 6, 7);
	printf("%i\n", check_palindrome(string));
	printf("Before: %s\n", string);
	printf("After: %s\n", reverse_string(string));
	printf("%lo\n", thousands(113434134));
	square_maker(7, 7, 0);
	square_maker_deluxe(14, 7, ' ', '-', '|', '+');
	sort_bogo(bg_sort);
	printf("\n");
	sort_bubble(b_sort);
	printf("\n");
	sort_insertion(i_sort);
	printf("\n");
	sort_selection(s_sort);
	printf("\n");
	sort_stalin(st_sort);
	return (0);
}