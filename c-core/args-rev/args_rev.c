#include <unistd.h>

void	gm_puts(const char *s)
{
	while (*s)
		write(1, s++, 1);
}

int	main(int argc, char **argv)
{
	while (argc > 1)
	{
		gm_puts(argv[argc - 1]);
		gm_puts("\n");
		argc--;
	}
	return (0);
}
