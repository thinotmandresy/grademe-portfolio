int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int	gm_isdigit(unsigned char c)
{
	return (c >= '0' && c <= '9');
}

int	gm_atoi(const char *str)
{
	int		i;
	long	n;
	long	sign;

	if (!str)
		return (0);
	i = 0;
	n = 0;
	sign = 1;
	while (gm_isspace(str[i]))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (gm_isdigit(str[i]))
	{
		n = n * 10 + (str[i] - '0');
		i++;
	}
	return (sign * n);
}
