#include <unistd.h>

int	to_nbr(const char *s)
{
	int	sign;
	int	n;

	sign = 1;
	n = 0;
	if (*s == '-')
	{
		sign = -1;
		s++;
	}
	while (*s)
	{
		n = n * 10 + (*s - '0');
		s++;
	}
	return (sign * n);
}

void	print_nbr(int n)
{
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n > 9)
		print_nbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}

int	main(int argc, char **argv)
{
	int	t;

	if (argc > 1)
	{
		t = 0;
		while (argc - 1 >= 1)
		{
			t += to_nbr(argv[argc - 1]);
			argc--;
		}
		print_nbr(t);
	}
	else
	{
		write(1, "0", 1);
	}
	write(1, "\n", 1);
	return (0);
}
