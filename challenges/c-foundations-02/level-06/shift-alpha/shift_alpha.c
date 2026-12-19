#include <unistd.h>

void	print(char *s)
{
	while (*s)
	{
		if (*s == 'z')
			*s = 'a';
		else if (*s == 'Z')
			*s = 'A';
		else if ((*s >= 'a' && *s <= 'z') || (*s >= 'A' && *s <= 'Z'))
			*s += 1;
		write(1, s, 1);
		s++;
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
