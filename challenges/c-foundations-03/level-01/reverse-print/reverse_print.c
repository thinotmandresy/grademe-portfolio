#include <unistd.h>

void	print(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	if (i > 0)
	{
		i--;
		while (i >= 0)
		{
			write(1, &s[i], 1);
			i--;
		}
	}
}

int	main(int argc, char *argv[])
{
	if (argc == 2)
		print(argv[1]);
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
