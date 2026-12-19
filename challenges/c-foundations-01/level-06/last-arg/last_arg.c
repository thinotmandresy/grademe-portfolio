#include <unistd.h>

int	gm_puts(const char *s)
{
	if (!s)
		return (-1);
	while (*s)
		write(1, s++, 1);
	return (0);
}

int	main(int argc, char *argv[])
{
	if (argc == 1)
		gm_puts("wrong number of arguments");
	else
		gm_puts(argv[argc - 1]);
	gm_puts("\n");
	return (0);
}
