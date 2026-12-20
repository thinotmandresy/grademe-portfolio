#include <unistd.h>

void	print_nbr(int n)
{
	if (n > 9)
		print_nbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}

int	main(int argc, char **argv)
{
	(void)argv;
	print_nbr(argc - 1);
	write(1, "\n", 1);
	return (0);
}
