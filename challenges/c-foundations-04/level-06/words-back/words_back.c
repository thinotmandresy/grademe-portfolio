#include <unistd.h>
#include <stdlib.h>

int	gm_isspace(unsigned char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

void	print(const char *s)
{
	int	start;
	int	end;

	end = 0;
	while (s[end])
		end++;
	while (end > 0)
	{
		start = end;
		while (start > 0 && !gm_isspace(s[start - 1]))
			start--;
		write(1, s + start, end - start);
		if (start > 0)
			write(1, " ", 1);
		end = start - 1;
	}
}

int	main(int argc, char *argv[])
{
	if (argc == 2)
		print(argv[1]);
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
