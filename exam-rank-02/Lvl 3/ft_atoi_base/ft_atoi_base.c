#include <stdio.h>

int ft_atoi_base(const char *str, int str_base)
{
    int cont = 0;
    int sign = 1;
    int resultado = 0;

    if (str_base < 2 || str_base > 16)
        return 0;

    if (str[cont] == '-')
    {
        sign = -1;
        cont++;
    }

    while (str[cont] != '\0')
    {
        resultado *= str_base;

        if (str[cont] >= '0' && str[cont] <= '9')
            resultado = resultado + str[cont] - '0';
        else if (str[cont] >= 'A' && str[cont] <= 'F')
            resultado = resultado + str[cont] - '7';
        else if (str[cont] >= 'a' && str[cont] <= 'f')
            resultado = resultado + str[cont] - 'W';
        else
            return 0;

        cont++;
    }
    return (resultado * sign);
}