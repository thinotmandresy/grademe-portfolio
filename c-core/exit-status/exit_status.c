#include <limits.h>
#include <unistd.h>

int	parse(char *s, int *out)
{
	long long	n;
	int			sign;
	int			i;

	n = 0;
	sign = 1;
	if (*s == '+' || *s == '-')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	if (*s == '\0')
		return (2);
	i = 0;
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (2);
		i++;
	}
	while (*s)
	{
		n = n * 10 + (*s - '0');
		if (n > (long long)INT_MAX + 1)
			return (3);
		s++;
	}
	n *= sign;
	if (n > INT_MAX)
		return (3);
	*out = (int)n;
	return (0);
}

void	gm_putnbr(long long n)
{
	char	c;

	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n > 9)
		gm_putnbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}

// On success print the sum of the decimal integers in argv, then a newline, and return 0.
// On failure standard output stays empty and the return value is 1, 2 or 3.
int	main(int argc, char **argv)
{
	int	sum;
	int	value;
	int	status;
	int	i;

	if (argc < 2)
		return (1);
	sum = 0;
	i = 1;
	while (i < argc)
	{
		status = parse(argv[i], &value);
		if (status != 0)
			return (status);
		if (value > 0 && sum > INT_MAX - value)
			return (3);
		if (value < 0 && sum < INT_MIN - value)
			return (3);
		sum += value;
		i++;
	}
	gm_putnbr(sum);
	write(1, "\n", 1);
	return (0);
}
