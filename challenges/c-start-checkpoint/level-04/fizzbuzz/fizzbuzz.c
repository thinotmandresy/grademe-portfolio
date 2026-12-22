#include <unistd.h>

void	print_nbr(int n)
{
	if (n > 9)
		print_nbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}

int	main(int argc, char **argv)
{
	int	i;

	(void)argc;
	(void)argv;
	i = 1;
	while (i <= 100)
	{
		if (i % 15 == 0)
			write(1, "FizzBuzz", 8);
		else if (i % 3 == 0)
			write(1, "Fizz", 4);
		else if (i % 5 == 0)
			write(1, "Buzz", 4);
		else
			print_nbr(i);
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
