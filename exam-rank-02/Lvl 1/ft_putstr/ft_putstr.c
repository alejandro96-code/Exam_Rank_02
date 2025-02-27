#include <unistd.h>

void ft_putstr(char *str)
{
    int cont = 0;
    while(str[cont])
    {
        write(1, &str[cont], 1);
        cont++;
    }
}

// int main(void)
// {
//     ft_putstr("alejandro");
// }