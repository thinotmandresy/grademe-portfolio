#include <stddef.h>

void	*gm_memmove(void *dst, const void *src, size_t n)
{
	size_t	i;

	if (n == 0)
		return (dst);
	if (dst > src)
	{
		while (n > 0)
		{
			n--;
			((unsigned char *)dst)[n] = ((unsigned char *)src)[n];
		}
	}
	else
	{
		i = 0;
		while (i < n)
		{
			((unsigned char *)dst)[i] = ((unsigned char *)src)[i],
			i++;
		}
	}
	return (dst);
}
