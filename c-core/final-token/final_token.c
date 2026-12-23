#include <unistd.h>

int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

void	print(const char *s)
{
	int	i;
	int	wl;

	i = 0;
	wl = 0;
	while (s[i])
		i++;
	if (gm_isspace(s[i - 1]))
	{
		i--;
		while (gm_isspace(s[i]))
			i--;
	}
	while (i && !gm_isspace(s[i]))
		i--;
	if (gm_isspace(s[i]))
		i++;
	while (s[wl + i] && !gm_isspace(s[wl + i]))
		wl++;
	write(1, &s[i], wl);
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		print(argv[1]);
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
