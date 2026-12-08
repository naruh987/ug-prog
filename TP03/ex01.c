#include <stdio.h>

void	ft_print_even_numbers_in_range(int start, int end)
{
	int	first;

	first = 1;
	while (1)
	{
		if (start % 2 == 0)
		{
			if (!first)
				printf(" ");
			printf("%d", start);
			first = 0;
		}
		if (start == end)
			break ;
		if (start < end)
			start++;
		else
			start--;
	}
}

