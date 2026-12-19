#include <unistd.h>

int	main(int argc, char **argv)
{
	char	c;
	int		i;
	int		l;

	(void)argc;
	(void)argv;
	c = 'Z';
	i = 0;
	l = 0;
	while (c >= 'A')
	{
		if (l)
		{
			c += 32;
			write(1, &c, 1);
			c -= 32;
		}
		else
		{
			write(1, &c, 1);
		}
		i++;
		if (i == 2)
		{
			i = 0;
			l = !l;
		}
		c--;
	}
	write(1, "\n", 1);
	return (0);
}
