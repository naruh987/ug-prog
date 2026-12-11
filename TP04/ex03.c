#include <unistd.h>

void	ft_square_four(int x, int y)
{
	int	ligne;
	int	colonne;

	if (x <= 0 || y <= 0)
		return ;
	ligne = 1;
	while (ligne <= y)
	{
		colonne = 1;
		while (colonne <= x)
		{
			if ((ligne == 1 && colonne == 1)
				|| (ligne == y && colonne == x && y > 1 && x > 1))
				write(1, "A", 1);
			else if ((ligne == 1 && colonne == x)
				|| (ligne == y && colonne == 1))
				write(1, "C", 1);
			else if (ligne == 1 || ligne == y || colonne == 1 || colonne == x)
				write(1, "B", 1);
			else
				write(1, " ", 1);
			colonne++;
		}
		write(1, "\n", 1);
		ligne++;
	}
}

