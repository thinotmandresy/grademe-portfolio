#include <unistd.h>

unsigned char	flip(unsigned char c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

void	print(const char *s)
{
	int				i;
	unsigned char	c;

	i = 0;
	while (s[i])
	{
		c = flip(s[i]);
		write(1, &c, 1);
		i++;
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
