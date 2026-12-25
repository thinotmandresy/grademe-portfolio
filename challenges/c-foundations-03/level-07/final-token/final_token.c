#include <unistd.h>

void	print(const char *s)
{
	int		start;
	int		end;

	end = 0;
	while (s[end])
		end++;
	while (end > 0 && (s[end - 1] == ' ' || s[end - 1] == '\t'))
		end--;
	start = end;
	while (start > 0 && s[start - 1] != ' ' && s[start - 1] != '\t')
		start--;
	write(1, s + start, end - start);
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
