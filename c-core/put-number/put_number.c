#include <unistd.h>

void	put_number(int n)
{
	if (n > 9)
		put_number(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}
