char	*gm_strrchr(const char *s, int c)
{
	int				i;
	char			*p;
	unsigned char	sc;
	unsigned char	ch;

	if (!s)
		return (0);
	i = 0;
	ch = c;
	p = 0;
	while (s[i])
	{
		sc = s[i];
		if (sc == ch)
			p = (char *)&s[i];
		i++;
	}
	if (ch == '\0')
		return ((char *)&s[i]);
	return (p);
}
