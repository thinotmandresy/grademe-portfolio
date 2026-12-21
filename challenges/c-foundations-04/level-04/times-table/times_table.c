#include <unistd.h>

int	to_nbr(const char *s)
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

void	print_nbr(int n)
{
	if (n > 9)
		print_nbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}

void	print(const char *s)
{
	int	n;
	int	i;

	n = to_nbr(s);
	i = 1;
	while (i <= 9)
	{
		print_nbr(i);
		write(1, " x ", 3);
		print_nbr(n);
		write(1, " = ", 3);
		print_nbr(i * n);
		write(1, "\n", 1);
		i++;
	}
}

int	main(int argc, char *argv[])
{
	if (argc == 2)
		print(argv[1]);
	else
		write(1, "wrong number of arguments\n", 26);
	return (0);
}
