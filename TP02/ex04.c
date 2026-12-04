#include <stdio.h>

void	ft_print_number_len(int number)
{
	int	count;

	if (number == 0)
	{
		printf("1\n");
		return ;
	}
	count = 0;
	while (number != 0)
	{
		number = number / 10;
		count++;
	}
	printf("%d\n", count);
}

