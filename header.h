#ifndef HEADER_H
# define HEADER_H
// <Y> //
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

char	*reverse_string(char *str);
int		check_palindrome(char *str);
void	shit_balls(int count, int div1, int div2);
long	thousands(long num);
void	square_maker(unsigned int width, unsigned int height, int filled);
void	square_maker_deluxe(int width, int height, char fill, char topbottom, char edges, char corner);
void	square_maker_logo(int size);
void	square_maker_logo_deluxe(int size);
void	prime(int count);
void	fibonacci(int count);


void	swap(int index, int jndex, char *list);
int		sort_bogo(char *list);
int		sort_bogo_optimized(char *list);
int		sort_bubble(char *list);
int		sort_insertion(char *list);
int		sort_quick(char *list);
int		sort_selection(char *list);
int		sort_stalin(char *list);

#endif