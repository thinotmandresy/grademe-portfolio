#include <stddef.h>

int	is_reject(unsigned char c, const char *reject)
{
	while (*reject)
	{
		if ((unsigned char)*reject == c)
			return (1);
		reject++;
	}
	return (0);
}

size_t	gm_strcspn(const char *s, const char *reject)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (is_reject(s[i], reject))
			return (i);
		i++;
	}
	return (i);
}
