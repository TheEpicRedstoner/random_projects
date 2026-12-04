#include "header.h"
// <Y> //
long	thousands(long num)
{
	if (num < 1000)
		return(0);
	num = num / 1000;
	return (num);
}