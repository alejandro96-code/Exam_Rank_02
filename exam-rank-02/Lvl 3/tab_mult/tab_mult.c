#include <unistd.h>

int ft_print_number(int number_mult)
{
    char str[10] = "0123456789";
    
    if(number_mult > 9)
        ft_print_number(number_mult / 10);
    write(1, &str[number_mult % 10], 1);
    return 0;
}

int ft_atoi(char *str)
{
    int resultado = 0;
    
    while(*str >= '0' && *str <= '9')
    {
        resultado = resultado * 10 + (*str - '0');
        str++;
    }
    return (resultado);

}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        int number_mult = ft_atoi(argv[1]);
        int cont = 1;
        int resultado;

        while (cont <= 9)
        {
            resultado = cont * number_mult;
            ft_print_number(cont);
            write(1, " x ", 3);
            ft_print_number(number_mult);
            write(1, " = ", 3);
            ft_print_number(resultado);
            write(1, "\n", 1);
            cont++;
        }
    }
    else
        write(1, "\n", 1);
    return 0;
}