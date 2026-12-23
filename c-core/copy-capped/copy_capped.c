#include <stddef.h>

// Copies src into dst, a buffer of cap bytes, without writing past it.
// Returns the length of src.
size_t	copy_capped(char *dst, const char *src, size_t cap)
{
	size_t	sl;
	size_t	i;

	i = 0;
	sl = 0;
	while (src[sl])
		sl++;
	if (cap == 0)
		return (sl);
	while (src[i] && i < cap)
	{
		dst[i] = src[i];
		i++;
	}
	if (i == cap)
		i--;
	dst[i] = '\0';
	return (sl);
}
