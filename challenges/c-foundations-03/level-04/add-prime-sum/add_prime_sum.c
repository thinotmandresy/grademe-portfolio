#include <unistd.h>

int		to_int(const char *s);
int		is_prime(int n);
void	print(const char *s);
void	print_nbr(int n);

int	main(int argc, char *argv[])
{
	if (argc == 2)
		print(argv[1]);
	else
		write(1, "0", 1);
	write(1, "\n", 1);
	return (0);
}

void	print(const char *s)
{
	int	n;
	int	i;
	int	t;

	n = to_int(s);
	i = 2;
	t = 0;
	while (i <= n)
	{
		if (is_prime(i))
			t += i;
		i++;
	}
	print_nbr(t);
}

void	print_nbr(int n)
{
	if (n > 9)
		print_nbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}

int	to_int(const char *s)
{
	int	n;

	n = 0;
	while (*s)
	{
		n = n * 10 + (*s - '0');
		s++;
	}
	return (n);
}

int	is_prime(int n)
{
	int	d;

	d = 2;
	while (d < n)
	{
		if (n % d == 0)
			return (0);
		d++;
	}
	return (1);
}
