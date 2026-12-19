#include <unistd.h>

int	find(unsigned char c, const char *s)
{
	while (*s)
	{
		if (*s == c)
			return (1);
		s++;
	}
	return (0);
}

void	init(int *t, int s, int v)
{
	int	i;

	i = 0;
	while (i < s)
	{
		t[i] = v;
		i++;
	}
}

void	print(const char *s1, const char *s2)
{
	int	seen[256];

	init(seen, 256, 0);
	while (*s2)
	{
		if (!seen[(unsigned char)*s2] && find(*s2, s1))
		{
			write(1, s2, 1);
			seen[(unsigned char)*s2] = 1;
		}
		s2++;
	}
}

int	main(int argc, char *argv[])
{
	if (argc == 3)
		print(argv[1], argv[2]);
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
