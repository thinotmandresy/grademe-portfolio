#include <unistd.h>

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

void	print(int *seen, const char *s)
{
	while (*s)
	{
		if (!seen[(unsigned char)*s])
		{
			write(1, s, 1);
			seen[(unsigned char)*s] = 1;
		}
		s++;
	}
}

int	main(int argc, char *argv[])
{
	int	seen[256];

	if (argc != 3)
	{
		write(1, "wrong number of arguments", 25);
	}
	else
	{
		init(seen, 256, 0);
		print(seen, argv[2]);
		print(seen, argv[1]);
	}
	write(1, "\n", 1);
	return (0);
}
