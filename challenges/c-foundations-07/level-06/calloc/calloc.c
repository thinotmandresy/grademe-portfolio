#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>

void	*gm_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	char	*block;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	block = malloc(nmemb * size);
	if (!block)
		return (NULL);
	i = 0;
	while (i < nmemb * size)
	{
		block[i] = 0;
		i++;
	}
	return (block);
}
