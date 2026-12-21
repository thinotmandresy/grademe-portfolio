#include <stdio.h>
#include <stdlib.h>

void	print(const char *s)
{
	int	n;
	int	f;

	n = atoi(s);
	if (n == 1)
		printf("1");
	f = 2;
	while (n > 1)
	{
		if (n % f == 0)
		{
			printf("%d", f);
			n /= f;
			if (n > 1)
				printf("*");
		}
		else
			f++;
	}
}

int	main(int argc, char *argv[])
{
	if (argc == 2)
		print(argv[1]);
	else
		printf("wrong number of arguments");
	printf("\n");
	return (0);
}
