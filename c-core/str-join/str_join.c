#include <stdlib.h>
#include <stddef.h>

size_t	gm_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

// str_join returns a fresh string holding the n strings of parts, separated by
// sep. The caller frees it.
char	*str_join(char **parts, size_t n, char sep)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	len;
	char	*s;

	if (n == 0)
	{
		s = malloc(1);
		if (!s)
			return (NULL);
		s[0] = '\0';
		return (s);
	}
	i = 0;
	len = n;
	while (i < n)
	{
		len += gm_strlen(parts[i]);
		i++;
	}
	s = malloc(len);
	if (!s)
		return (NULL);
	i = 0;
	k = 0;
	while (i < n)
	{
		j = 0;
		while (parts[i][j])
		{
			s[k] = parts[i][j];
			j++;
			k++;
		}
		s[k] = sep;
		k++;
		i++;
	}
	s[k - 1] = '\0';
	return (s);
}
