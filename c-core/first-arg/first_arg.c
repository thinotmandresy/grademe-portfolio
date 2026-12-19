#include <unistd.h>

void	gm_puts(const char *s)
{
	while (*s)
		write(1, s++, 1);
	write(1, "\n", 1);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		gm_puts("wrong number of arguments");
	else
		gm_puts(argv[1]);
	return (0);
}
