#include "header.h"
// <Y> //
int	main(void)
{
	char *string;
	char bg_sort[] = "qwerty";
	// char bgo_sort[] = "qwerty";

	char b_sort[] = "qwertyuiopasdfghjklzxcvbnm";
	char i_sort[] = "qwertyuiopasdfghjklzxcvbnm";
	char q_sort[] = "qwertyuiopasdfghjklzxcvbnm";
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
	printf ("\n");
	square_maker_logo(5);
	printf ("\n");
	square_maker_logo(7);
	printf ("\n");
	square_maker_logo(9);
	printf ("\n");
	square_maker_logo(11);
	printf ("\n");
	square_maker_logo(13);
	printf ("\n");
	square_maker_logo(15);
	printf ("\n");
	square_maker_logo(17);
	printf ("\n");
	square_maker_logo(19);
	printf ("\n");
	square_maker_logo(11);
	printf("\n");
	square_maker_logo_deluxe(11);


	printf("\nBogosort: ");
	sort_bogo(bg_sort);
	// printf("\nOptimized bogosort: ");
	// sort_bogo_optimized(bgo_sort);
	printf("\nBubble sort: ");
	sort_bubble(b_sort);
	printf("\nInsertion sort: ");
	sort_insertion(i_sort);
	printf("\nQuick sort: ");
	sort_quick(q_sort);
	printf("\nSelection sort: ");
	sort_selection(s_sort);
	printf("\nStalin sort: ");
	sort_stalin(st_sort);
	printf ("\n");
	return (0);
}
