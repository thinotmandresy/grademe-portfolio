#include <unistd.h>

int	gm_isspace(int c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\f' || c == '\v' || c == '\r');
}

int	gm_puts(const char *s)
{
	if (!s)
		return (-1);
	while (*s)
		write(1, s++, 1);
	write(1, "\n", 1);
	return (0);
}

void	print_lead_token(const char *s)
{
	while (gm_isspace(*s))
		s++;
	while (*s && !gm_isspace(*s))
		write(1, s++, 1);
	write(1, "\n", 1);
}

int	main(int argc, char *argv[])
{
	if (argc != 2)
		gm_puts("wrong number of arguments");
	else
		print_lead_token(argv[1]);
	return (0);
}
