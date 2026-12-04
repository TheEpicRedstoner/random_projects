#include "header.h"
// <Y> //
void	swap(int index, int jndex, char *list)
{
	char	temp;

	temp = list[index];
	list[index] = list[jndex];
	list[jndex] = temp;
}
