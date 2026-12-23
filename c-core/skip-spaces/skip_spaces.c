// Return the address of the first character of s that is not a space or a tab.
// Only the leading run is skipped, and the buffer is never written to.
const char	*skip_spaces(const char *s)
{
	int	lead;

	lead = 0;
	while (*s == ' ' || *s == '\t')
	{
		lead = 1;
		s++;
	}
	if (lead)
		return (s);
	return (s);
}
