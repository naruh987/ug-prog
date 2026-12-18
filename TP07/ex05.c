int	ft_strstr(char *src, char *search)
{
	int	i;
	int	j;

	if (!src || !search)
		return (0);
	if (search[0] == '\0')
		return (1);
	i = 0;
	while (src[i])
	{
		j = 0;
		while (src[i + j] && search[j] && src[i + j] == search[j])
			j++;
		if (search[j] == '\0')
			return (1);
		i++;
	}
	return (0);
}
