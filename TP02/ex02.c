#include <stdio.h>

int	ft_is_even(int number)
{
	if (number % 2 == 0)
		return (1);
	return (0);
}

int	main(void)
{
	printf("12 -> %d\n", ft_is_even(12));
	printf("7  -> %d\n", ft_is_even(7));
	printf("0  -> %d\n", ft_is_even(0));
	printf("-4 -> %d\n", ft_is_even(-4));
	printf("-5 -> %d\n", ft_is_even(-5));
	return (0);
}
