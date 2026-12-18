void	ft_str_cpy(char *src, char *dest)
{
	int	i;

	if (!src || !dest)
		return ;
	i = 0;
	while (src[i] && dest[i])
	{
		dest[i] = src[i];
		i++;
	}
}
