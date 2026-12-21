#include <unistd.h>

unsigned int	to_nbr(const char *s)
{
	unsigned int	n;

	n = 0;
	while (*s)
	{
		n = n * 10 + (*s - '0');
		s++;
	}
	return (n);
}

void	print_nbr(unsigned int n)
{
	if (n > 15)
		print_nbr(n / 16);
	write(1, &"0123456789abcdef"[n % 16], 1);
}

int	main(int argc, char *argv[])
{
	if (argc == 2)
		print_nbr(to_nbr(argv[1]));
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
