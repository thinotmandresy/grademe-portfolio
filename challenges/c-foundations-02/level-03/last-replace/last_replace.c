#include <unistd.h>

int	gm_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

void	gm_puts(const char *s)
{
	while (*s)
		write(1, s++, 1);
}

void	last_replace(char *s, unsigned char c, unsigned char r)
{
	int	i;
	int	j;

	i = 0;
	j = -1;
	while (s[i])
	{
		if (s[i] == c)
			j = i;
		i++;
	}
	if (j != -1)
		s[j] = r;
	gm_puts(s);
}

int	main(int argc, char *argv[])
{
	if (argc != 4)
		gm_puts("wrong number of arguments");
	else if (gm_strlen(argv[2]) == 1 && gm_strlen(argv[3]) == 1)
		last_replace(argv[1], argv[2][0], argv[3][0]);
	gm_puts("\n");
	return (0);
}
