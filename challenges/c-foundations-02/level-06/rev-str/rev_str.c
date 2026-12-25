char	*rev_str(char *str)
{
	int				l;
	int				r;
	unsigned char	tmp;

	if (!str)
		return (str);
	if (*str == '\0')
		return (str);
	l = 0;
	while (str[r])
		r++;
	while (l < r)
	{
		tmp = str[l];
		str[l] = str[r - 1];
		str[r - 1] = tmp;
		l++;
		r--;
	}
	return (str);
}
