#include <unistd.h>

void	print(const char *s)
{
	while (*s)
	{
		if (*s == 'n')
		{
			write(1, s, 1);
			return ;
		}
		s++;
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		print(argv[1]);
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
