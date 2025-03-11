#include <stdio.h>

int	ft_atoi_base(const char *str, int str_base)
{
    int cont = 0;
    int sign = 1;
    int resultado = 0;

    if(str_base < 2 || str_base > 16)
        return 0;

    if(str[cont] == '+' || str[cont] == '-')
    {
        if(str[cont] == '-')
        {
            sign = -1;
        }
        cont++;
    }

    while(str[cont])
    {
        int valor = -1;

        if(str[cont] >= '0' && str[cont] <= '9')
            valor = str[cont] - '0';
        else if(str[cont] >= 'A' && str[cont] <= 'F')
            valor = + str[cont] - 'A' + 10;
        else if(str[cont] >= 'a' && str[cont] <= 'f')
            valor = + str[cont] - 'a' + 10;
        
        if(valor == -1 || valor >= str_base)
            return 0;
        
        resultado = resultado * str_base + valor;
        cont++;
    }
    return(resultado * sign);
}

int main(void)
{
    // Pruebas con diferentes bases
    printf("Base 10: \"%s\" -> %d\n", "123", ft_atoi_base("123", 10));  // 123
    printf("Base 10 (negativo): \"%s\" -> %d\n", "-123", ft_atoi_base("-123", 10));  // -123
    printf("Base 2: \"%s\" -> %d\n", "1010", ft_atoi_base("1010", 2));  // 10
    printf("Base 8: \"%s\" -> %d\n", "17", ft_atoi_base("17", 8));  // 15
    printf("Base 16: \"%s\" -> %d\n", "A", ft_atoi_base("A", 16));  // 10
    printf("Base 16: \"%s\" -> %d\n", "F", ft_atoi_base("F", 16));  // 15
    printf("Base 16: \"%s\" -> %d\n", "1A", ft_atoi_base("1A", 16));  // 26
    printf("Base 16 (minúscula): \"%s\" -> %d\n", "1a", ft_atoi_base("1a", 16));  // 26
    printf("Base 16 (con signo): \"%s\" -> %d\n", "-1F", ft_atoi_base("-1F", 16));  // -31
    printf("Base 16 (con '+'): \"%s\" -> %d\n", "+2B", ft_atoi_base("+2B", 16));  // 43
    printf("Base inválida: \"%s\" -> %d\n", "123", ft_atoi_base("123", 1));  // 0
    printf("Base mayor a 16: \"%s\" -> %d\n", "123", ft_atoi_base("123", 17));  // 0
    printf("Caracter inválido: \"%s\" -> %d\n", "12G", ft_atoi_base("12G", 16));  // 0

    return 0;
}