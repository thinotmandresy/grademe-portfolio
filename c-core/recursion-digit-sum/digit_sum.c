int	digit_sum(int n)
{
	long	nbr;

	nbr = n;
	if (nbr < 0)
		nbr = -nbr;
	if (nbr == 0)
		return (0);
	return (nbr % 10 + digit_sum(nbr / 10));
}
