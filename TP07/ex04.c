char	*ft_substr(char *str, int start, int length)
{
	int	len;

	if (!str)
		return (0);
	len = 0;
	while (str[len])
		len++;
	if (start < 0 || start >= len || length <= 0)
	{
		str[0] = '\0';
		return (str);
	}
	if (start + length < len)
		str[start + length] = '\0';
	return (str + start);
}
