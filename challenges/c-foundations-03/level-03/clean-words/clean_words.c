#include <unistd.h>

int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

void	print(const char *s)
{
	while (gm_isspace(*s))
		s++;
	while (*s)
	{
		while (*s && !gm_isspace(*s))
		{
			write(1, s, 1);
			s++;
		}
		while (gm_isspace(*s))
			s++;
		if (*s)
			write(1, " ", 1);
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
