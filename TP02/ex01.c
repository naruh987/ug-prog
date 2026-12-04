#include <unistd.h>

void	ft_print(void)
{
	write(1, "hello\n", 6);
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



