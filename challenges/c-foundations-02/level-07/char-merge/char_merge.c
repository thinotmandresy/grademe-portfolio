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

void	print_unseen(int *seen, const char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (!seen[(unsigned char)s[i]])
		{
			write(1, &s[i], 1);
			seen[(unsigned char)s[i]] = 1;
		}
		i++;
	}
}

int	main(int argc, char *argv[])
{
	int	seen[256];

	if (argc == 3)
	{
		init(seen, 256, 0);
		print_unseen(seen, argv[2]);
		print_unseen(seen, argv[1]);
	}
	else
	{
		write(1, "wrong number of arguments", 25);
	}
	write(1, "\n", 1);
	return (0);
}
