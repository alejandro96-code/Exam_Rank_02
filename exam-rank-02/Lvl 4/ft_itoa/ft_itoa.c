#include <stdlib.h>

static int get_num_len(int nbr)
{
    int len = 1; // Al menos un dígito será siempre necesario
    if (nbr < 0)
    {
        nbr = -nbr;
        len++; // Para el signo negativo
    }
    while (nbr >= 10)
    {
        nbr /= 10;
        len++;
    }
    return (len);
}

char *ft_itoa(int nbr)
{
    int len;
    char *str;
    unsigned int num;

    len = get_num_len(nbr);
    str = (char *)malloc(sizeof(char) * (len + 1));
    if (!str)
        return (NULL);

    if (nbr < 0)
    {
        str[0] = '-';
        num = -nbr;
    }
    else
        num = nbr;

    str[len] = '\0';
    while (num >= 10)
    {
        str[--len] = (num % 10) + '0';
        num /= 10;
    }
    str[--len] = num + '0';

    return (str);
}

int	main(void)
{
	printf("0 -> %s\n", ft_itoa(0));
	printf("1 -> %s\n", ft_itoa(1));
	printf("42 -> %s\n", ft_itoa(42));
	printf("1001 -> %s\n", ft_itoa(1001));
	printf("0-> %s\n", ft_itoa(-0));
	printf("-2-> %s\n", ft_itoa(-2));
	printf("-24-> %s\n", ft_itoa(-24));
	printf("-2147483648-> %s\n", ft_itoa(-2147483648));
	printf("2147483647-> %s\n", ft_itoa(2147483647));
}

