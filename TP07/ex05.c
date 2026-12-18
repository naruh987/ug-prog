char	*ft_substr(char *str, int start, int length)
{
	int	len;

	if (!str)
		return (0);
	len = 0;
	while (str[len])
		len++;
	if (start < 0 || start >= len || length <= 0)
		return (str + len);
	if (length < len - start)
		str[start + length] = '\0';
	return (str + start);
}

