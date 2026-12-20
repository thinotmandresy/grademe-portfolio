#include <unistd.h>

int	to_nbr(const char *s)
{
	int n = 0;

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

int	main(int argc, char **argv)
{
	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	else
		print_nbr(2 * to_nbr(argv[1]));
	write(1, "\n", 1);
	return (0);
}
