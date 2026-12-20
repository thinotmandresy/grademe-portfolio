#include <stdlib.h>
#include <unistd.h>

int	gm_isspace(unsigned char c);
int	gm_isdigit(unsigned char c);

// argv[1] is the width, argv[2] the height. Draw the frame of that rectangle:
// '+' corners, '-' on top and bottom, '|' on the sides, spaces inside.
int	main(int argc, char **argv)
{
	if (argc != 3)
	{
		write(1, "wrong number of arguments\n", 26);
		return (0);
	}
	int w = atoi(argv[1]);
	int	h = atoi(argv[2]);
	if (w <= 0 || h <= 0)
		return (0);
	int	r = 0;
	while (r < h)
	{
		int c = 0;
		while (c < w)
		{
			if (r == 0 || r == h - 1)
			{
				if (c == 0 || c == w - 1)
					write(1, "+", 1);
				else
					write(1, "-", 1);
			}
			else
			{
				if (c == 0 || c == w - 1)
					write(1, "|", 1);
				else
					write(1, " ", 1);
			}
			c++;
		}
		write(1, "\n", 1);
		r++;
	}
	return (0);
}

int gm_isspace(unsigned char c)
{
	return (c >= ' ' || (c >= '\t' && c <= '\r'));
}

int gm_isdigit(unsigned char c)
{
	return (c >= '0' && c <= '9');
}
