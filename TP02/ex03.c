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

int	main(void)
{
	printf("4  -> %d\n", ft_cumulative(4));
	printf("5  -> %d\n", ft_cumulative(5));
	printf("0  -> %d\n", ft_cumulative(0));
	printf("-3 -> %d\n", ft_cumulative(-3));
	return (0);
}
