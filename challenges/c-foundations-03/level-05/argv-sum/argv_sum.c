#include <unistd.h>

int			gm_isspace(unsigned char c);
int			gm_isdigit(unsigned char c);
long long	to_nbr(const char *s);
void		print(int argc, char *argv[]);
void		print_nbr(long long n);

int	main(int argc, char *argv[])
{
	if (argc == 1)
		write(1, "0", 1);
	else
		print(argc, argv);
	write(1, "\n", 1);
	return (0);
}

void	print(int argc, char *argv[])
{
	long long	t;

	t = 0;
	while (argc - 1 >= 1)
	{
		t += to_nbr(argv[argc - 1]);
		argc--;
	}
	print_nbr(t);
}

void	print_nbr(long long n)
{
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n > 9)
		print_nbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}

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
	long long	sign;
	long long	n;

	while (gm_isspace(*s))
		s++;
	sign = 1;
	while (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -sign;
		s++;
	}
	n = 0;
	while (gm_isdigit(*s))
	{
		n = n * 10 + (*s - '0');
		s++;
	}
	return (sign * n);
}
