#include <stdlib.h>

char *int_to_str(int n)
{
	int			i;
	long long	nbr;
	char		*s;

	i = 0;
	nbr = n;
	if (nbr <= 0)
	{
		nbr = -nbr;
		i++;
	}
	while (nbr)
	{
		nbr /= 10;
		i++;
	}
	s = malloc(i + 1);
	if (!s)
		return (NULL);
	nbr = n;
	s[i] = '\0';
	i--;
	if (nbr < 0)
	{
		s[0] = '-';
		nbr = -nbr;
	}
	while (nbr)
	{
		s[i] = '0' + nbr % 10;
		nbr /= 10;
		i--;
	}
	if (n == 0)
		s[0] = '0';
	return (s);
}
