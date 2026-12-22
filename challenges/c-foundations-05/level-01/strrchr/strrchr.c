char	*gm_strrchr(const char *s, int c)
{
	char			*r;

	r = 0;
	while (*s)
	{
		if ((unsigned char)*s == (unsigned char)c)
			r = (char *)s;
		s++;
	}
	if (r == 0 && (unsigned char)c == '\0')
		return ((char *)s);
	return (r);
}
