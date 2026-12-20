long	abs_safe(int n)
{
	long	nbr;

	nbr = n;
	if (nbr < 0)
		return (-nbr);
	return (nbr);
}
