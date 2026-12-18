void	ft_array_sort_asc(int tab[], int size)
{
	int	i;
	int	tmp;

	if (!tab || size <= 1)
		return ;
	i = 0;
	while (i < size - 1)
	{
		if (tab[i] > tab[i + 1])
		{
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			i = 0;
		}
		else
			i++;
	}
}
