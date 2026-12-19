#include <unistd.h>

int	gm_islower(unsigned char c)
{
	return (c >= 'a' && c <= 'z');
}

int	gm_isupper(unsigned char c)
{
	return (c >= 'A' && c <= 'Z');
}

int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

void	gm_putc(unsigned char c)
{
	write(1, &c, 1);
}

void	print(int argc, char *argv[])
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j])
		{
			if (j == 0 && gm_islower(argv[i][j]))
				argv[i][j] -= 32;
			else if (j > 0 && !gm_isspace(argv[i][j - 1]) && gm_isupper(argv[i][j]))
				argv[i][j] += 32;
			else if (j > 0 && gm_isspace(argv[i][j - 1]) && gm_islower(argv[i][j]))
				argv[i][j] -= 32;
			gm_putc(argv[i][j]);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	main(int argc, char *argv[])
{
	if (argc == 1)
		write(1, "wrong number of arguments\n", 26);
	else
		print(argc, argv);
	return (0);
}
