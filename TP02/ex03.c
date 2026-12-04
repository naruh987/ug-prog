#include <stdio.h>

int	ft_cumulative(int number)
{
	int	i;
	int	sum;

	if (number <= 0)
		return (0);
	i = 1;
	sum = 0;
	while (i <= number)
	{
		sum = sum + i;
		i++;
	}
	return (sum);
}


