int	digit_val(unsigned char c, int base)
{
	char	*digits = "0123456789abcdef";
	int		i;

	i = 0;
	if (c >= 'A' && c <= 'Z')
		c += 32;
	while (i < base)
	{
		if (digits[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int parse_int_base(const char *str, int base)
{
	int		i;
	int		sign;
	long	n;
	int		d;

	i = 0;
	sign = 1;
	n = 0;
	while (gm_isspace(str[i]))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i])
	{
		d = digit_val(str[i], base);
		if (d == -1)
			break ;
		n = n * base + d;
		i++;
	}
	return (sign * n);
}
