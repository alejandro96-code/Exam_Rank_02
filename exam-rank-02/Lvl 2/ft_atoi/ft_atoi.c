int ft_atoi(const char *str)
{
    int cont = 0;
    int sign = 1;
    int result = 0;

    while (str[cont] == ' ' || (str[cont] >= 9 && str[cont] <= 13))
        cont++;
    if (str[cont] == '-' || str[cont] == '+')
    {
        if (str[cont] == '-')
            sign = -1;
        cont++;
    }
    while (str[cont] >= '0' && str[cont] <= '9')
    {
        result = result * 10 + (str[cont] - '0');
        cont++;
    }
    return (result * sign);
}

int main() {
    printf("%d\n", ft_atoi("   -42"));
    printf("%d\n", ft_atoi("42"));
    printf("%d\n", ft_atoi("   +123"));
    printf("%d\n", ft_atoi("00056"));
    return 0;
}