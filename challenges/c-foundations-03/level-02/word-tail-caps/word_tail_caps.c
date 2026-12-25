#include <unistd.h>

int	gm_islowalpha(unsigned char c)
{
	return (c >= 'a' && c <= 'z');
}

int	is_delim(unsigned char c)
{
	// return (c == '\0' || c == ' ' || (c >= '\t' && c <= '\r'));
	return (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')));
}

void	print(const char *s)
{
	int				i;
	unsigned char	c;

	i = 0;
	while (s[i])
	{
		c = s[i];
		if (gm_islowalpha(s[i]) && is_delim(s[i + 1]))
			c -= 32;
		write(1, &c, 1);
		i++;
	}
	write(1, "\n", 1);
}

int	main(int argc, char *argv[])
{
	int	i;

	if (argc >= 2)
	{
		i = 1;
		while (i < argc)
		{
			print(argv[i]);
			i++;
		}
	}
	else
	{
		write(1, "wrong number of arguments\n", 26);
	}
	return (0);
}
