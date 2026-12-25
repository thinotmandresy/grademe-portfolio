#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char *argv[])
{
	int		a;
	int		b;
	int		res;
	char	op;

	if (argc != 4)
	{
		printf("wrong number of arguments\n");
		return (0);
	}
	a = atoi(argv[1]);
	op = argv[2][0];
	b = atoi(argv[3]);
	res = 0;
	if (op == '+')
		res = a + b;
	else if (op == '-')
		res = a - b;
	else if (op == '*')
		res = a * b;
	else if (op == '/' && b != 0)
		res = a / b;
	else if (op == '%' && b != 0)
		res = a % b;
	printf("%d\n", res);
	return (0);
}
