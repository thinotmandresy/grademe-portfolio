#include <unistd.h>

int	find(const char *s, unsigned char c)
{
	while (*s && *s != c)
		s++;
	return (*s == c);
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

void	common_second_order(const char *s1, const char *s2)
{
	int	seen[256];

	init(seen, 256, 0);
	while (*s2)
	{
		if (!seen[(unsigned char)*s2] && find(s1, *s2))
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
		common_second_order(argv[1], argv[2]);
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
