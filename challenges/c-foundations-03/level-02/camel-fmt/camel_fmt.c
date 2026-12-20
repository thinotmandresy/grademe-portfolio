#include <stdlib.h>
#include <unistd.h>

unsigned char	low(unsigned char c);
unsigned char	upp(unsigned char c);
void			gm_putc(unsigned char c);
void			print(const char *s);

int	main(int argc, char *argv[])
{
	if (argc == 2)
		print(argv[1]);
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}

unsigned char	low(unsigned char c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

unsigned char	upp(unsigned char c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

void	gm_putc(unsigned char c)
{
	write(1, &c, 1);
}

void	print(const char *s)
{
	int				flip;
	int				first;
	unsigned char	c;

	flip = 0;
	first = 1;

	while (*s)
	{
		c = (unsigned char)*s;
		if (c == '_')
		{
			flip = 1;
			s++;
			continue ;
		}
		if (first)
		{
			gm_putc(low(c));
			first = 0;
		}
		else if (flip)
		{
			gm_putc(upp(c));
		}
		else
		{
			gm_putc(c);
		}
		flip = 0;
		s++;
	}
}
