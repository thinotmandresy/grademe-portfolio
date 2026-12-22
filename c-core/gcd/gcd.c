#include <stdio.h>
#include <stdlib.h>

int	gcd(int a, int b)
{
	int	tmp;

	while (b != 0)
	{
		tmp = a % b;
		a = b;
		b = tmp;
	}
	return (a);
}

int	main(int argc, char **argv)
{
	if (argc != 3)
	{
		printf("wrong number of arguments\n");
		return (0);
	}
	printf("%d\n", gcd(atoi(argv[1]), atoi(argv[2])));
	return (0);
}
