#include <stdlib.h>


char	*ft_strpbrk(const char *s1, const char *s2)
{
	int conts1;
	int	conts2;

	conts1 = 0;
	while (s1[conts1])
	{
		conts2 = 0;
		while (s2[conts2])
		{
			if (s2[conts2] == s1[conts1])
			{
				return (s1[conts1]);
			}
			conts2++;
		}
		conts1++;
	}
	return (NULL);
}
