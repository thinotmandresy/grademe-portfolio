#include <stdlib.h>
#include <unistd.h>

// Each argument is one value. Print its bar: that many '#', then a newline.
// A value that is zero or negative gives an empty line, newline included.
int	main(int argc, char **argv)
{
	if (argc == 1)
	{
		write(1, "wrong number of arguments\n", 26);
		return (0);
	}
	int	i = 1;
	while (i < argc)
	{
		int j = 0;
		while (j < atoi(argv[i]))
		{
			write(1, "#", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
