#include <unistd.h>

int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

void	print_lead_token(const char *s)
{
	int	i;

	i = 0;
	while (gm_isspace(s[i]))
		i++;
	while (s[i] && !gm_isspace(s[i]))
	{
		write(1, &s[i], 1);
		i++;
	}
}

int	main(int argc, char *argv[])
{
	if (argc == 2)
		print_lead_token(argv[1]);
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
