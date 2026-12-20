// Return the absolute value of n as a long.
// Every int is a valid n, INT_MIN included.
long	abs_safe(int n)
{
	long	nbr = n;
	if (nbr < 0)
		return (-nbr);
	return (nbr);
}
