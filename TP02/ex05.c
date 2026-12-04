#include <stdio.h>

void	ft_print_even(int start, int end)
{
	int	i;
	int	has_printed;

	i = start;
	has_printed = 0;
	while (i <= end)
	{
		if (i % 2 == 0)
		{
			if (has_printed == 0)
			{
				printf("Even : ");
				has_printed = 1;
			}
			printf("%d", i);
		}
		i++;
	}
	if (has_printed == 1)
		printf("\n");
}

void	ft_print_odd(int start, int end)
{
	int	i;
	int	has_printed;

	i = start;
	has_printed = 0;
	while (i <= end)
	{
		if (i % 2 != 0)
		{
			if (has_printed == 0)
			{
				printf("Odd : ");
				has_printed = 1;
			}
			printf("%d", i);
		}
		i++;
	}
	if (has_printed == 1)
		printf("\n");
}

void	ft_print_even_odd(int start, int end)
{
	if (start > end)
		return ;
	ft_print_even(start, end);
	ft_print_odd(start, end);
}






