#include <unistd.h>

int ft_print_number(int number)
{
    char str[10] = "0123456789";
    if(number > 9)
        ft_print_number(number / 10);
    write(1, &str[number % 10], 1);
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

int print_mult(int number)
{
    int mult_cont = 1;
    int resultado;
    while(mult_cont <= 9)
    {
        resultado = mult_cont * number;
        ft_print_number(mult_cont);
        write(1, " x ", 3);
        ft_print_number(number);
        write(1, " = ", 3);
        ft_print_number(resultado);
        write(1, "\n", 1);
        mult_cont++;
    }
    return 0;
}

int	    main(int argc, char **argv)
{
    if(argc == 2)
    {
        int number = ft_atoi(argv[1]);
        print_mult(number);
    }
    write(1, "\n", 1);
}