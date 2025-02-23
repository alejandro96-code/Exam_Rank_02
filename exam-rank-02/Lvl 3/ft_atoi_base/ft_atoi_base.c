#include <stdio.h>

int	ft_atoi_base(const char *str, int str_base)
{
	int	cont = 0;
	int	sign = 1;
	int	result = 0;

    if (str_base < 2 || str_base > 16)
        return (0);

	if (str[cont] == '-')
	{
		sign = -1;
		cont++;
	}
	while (str[cont] != '\0')
	{
		result *= str_base;
		if (str[cont] >= '0' && str[cont] <= '9')
			result += str[cont] - '0';
		else if (str[cont] >= 'A' && str[cont] <= 'Z')
			result += str[cont] - '7';
		else if (str[cont] >= 'a' && str[cont] <= 'z')
			result += str[cont] - 'W';
		cont++;
	}
	return (result * sign);
}