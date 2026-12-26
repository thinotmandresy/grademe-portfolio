#include <stdlib.h>
#include <unistd.h>

void	gm_putc(char c, int count)
{
	while (count > 0)
	{
		write(1, &c, 1);
		count--;
	}
}

// argv[1] is the height. Print a centered pyramid of '#', one row per line.
// A wrong argument count prints "wrong number of arguments" and a newline.
int	main(int argc, char **argv)
{
	int	n;
	int	i;

	if (argc != 2)
	{
		write(1, "wrong number of arguments\n", 26);
		return (0);
	}
	n = atoi(argv[1]);
	i = 0;
	while (i < n)
	{
		gm_putc(' ', n - 1 - i);
		gm_putc('#', 2 * i + 1);
		gm_putc('\n', 1);
		i++;
	}
	return (0);
}
