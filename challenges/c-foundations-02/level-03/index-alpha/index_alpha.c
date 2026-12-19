#include <unistd.h>

int	alpha_pos(char c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 'a');
	if (c >= 'A' && c <= 'Z')
		return (c - 'A');
	return (-1);
}

void	print(const char *s)
{
	int	i = 0;

	while (*s)
	{
		i = 0;
		while (i < alpha_pos(*s))
		{
			write(1, s, 1);
			i++;
		}
		if (alpha_pos(*s) == -1)
			write(1, s, 1);
		s++;
	}
}

int	main(int argc, char *argv[])
{
	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	else
		print(argv[1]);
	write(1, "\n", 1);
	return (0);
}
