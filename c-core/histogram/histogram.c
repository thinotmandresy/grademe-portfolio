#include <stdlib.h>
#include <unistd.h>

int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int	gm_isdigit(unsigned char c)
{
	return (c >= '0' && c <= '9');
}

long long	to_nbr(const char *s)
{
	long long	n;
	long long	sign;

	n = 0;
	sign = 1;
	while (gm_isspace(*s))
		s++;
	while (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -sign;
		s++;
	}
	while (gm_isdigit(*s))
	{
		n = n * 10 + (*s - '0');
		s++;
	}
	return (sign * n);
}

int	main(int argc, char **argv)
{
	int	i;
	int n;
	int	j;

	if (argc == 1)
	{
		write(1, "wrong number of arguments\n", 26);
	}
	else
	{
		i = 1;
		while (i < argc)
		{
			j = 0;
			n = to_nbr(argv[i]);
			while (j < n)
			{
				write(1, "#", 1);
				j++;
			}
			write(1, "\n", 1);
			i++;
		}
	}
	return (0);
}
