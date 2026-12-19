#include <unistd.h>

int	gm_isspace(int c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\f' || c == '\v' || c == '\r');
}

void	print(const char *s)
{
	while (gm_isspace(*s))
		s++;
	while (*s && !gm_isspace(*s))
		write(1, s++, 1);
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
