#include "cub.h"

void error_exit(char *str, int i)
{
	ft_putstr_fd(str, 2);
	exit(i);
}