#include <stdlib.h>

char	*gm_strdup(const char *src)
{
	char	*dup;
	int		i = 0;

	while (src[i])
		i++;
	dup = malloc(i + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (src[i])
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
