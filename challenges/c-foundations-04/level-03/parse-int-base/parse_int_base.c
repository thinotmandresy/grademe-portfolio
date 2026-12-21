int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int	digit_val(unsigned char c)
{
	const char	*digits = "0123456789abcdef";
	int	i;

	if (c >= 'A' && c <= 'Z')
		c = c + 32;
	i = 0;
	while (i < 16)
	{
		if (digits[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	parse_int_base(const char *str, int base)
{
	int		sign;
	long	n;

	sign = 1;
	n = 0;
	while (gm_isspace(*str))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -sign;
		str++;
	}
	while (digit_val(*str) != -1 && digit_val(*str) < base)
	{
		n = n * base + digit_val(*str);
		str++;
	}
	return (sign * n);
}
