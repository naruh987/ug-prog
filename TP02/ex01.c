#include <unistd.h>

void	ft_print(void)
{
	write(1, "bonjour\n", 7);
}

void	ft_print_more(int number)
{
	int	i;

	i = 0;
	while (i < number)
	{
		ft_print();
		i++;
	}
}

