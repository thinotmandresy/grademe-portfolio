// out receives cents rendered as a decimal amount with exactly two decimals.
// Returns how many characters were written, the terminator excluded.
int	money_format(long cents, char *out)
{
	unsigned long	n;
	char			tmp[24];
	int				i;
	int				len;

	n = (unsigned long)cents;
	if (cents < 0)
		n = -n;
	tmp[0] = '0' + n % 10;
	tmp[1] = '0' + n / 10 % 10;
	tmp[2] = '.';
	n /= 100;
	i = 3;
	while (i < 4 || n > 0)
	{
		tmp[i++] = '0' + n % 10;
		n /= 10;
	}
	if (cents < 0)
		tmp[i++] = '-';
	len = 0;
	while (i > 0)
		out[len++] = tmp[--i];
	out[len] = '\0';
	return (len);
}
