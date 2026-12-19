#include <unistd.h>

unsigned char	shift_alpha(unsigned char c)
{
	if (c == 'z' || c == 'Z')
		return (c - 25);
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (c + 1);
	return (c);
}

void	print(const char *s)
{
	unsigned char	c;
	while (*s)
	{
		c = shift_alpha(*s++);
		write(1, &c, 1);
	}
}

int	main(int argc, char *argv[])
{
	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	else
		print(argv[1]);
	write(1, "\n", 1);
	return (0);
}
