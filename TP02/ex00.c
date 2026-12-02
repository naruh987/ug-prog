#include <unistd.h>

void	ft_print(void)
{
	write(1, "bonjour.\n", 7);
}

int	main(void)
{
	ft_print();
	return (0);
}
