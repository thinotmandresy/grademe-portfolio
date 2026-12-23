#include <unistd.h>

unsigned char	fold(unsigned char c)
{
	if (c >= 'a' && c <= 'z')
		return ('a' + 'z' - c);
	return (c);
}

void	print(const char *s)
{
	unsigned char	c;

	while (*s)
	{
		c = fold(*s);
		write(1, &c, 1);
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
