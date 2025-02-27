#include <unistd.h>

unsigned long long ft_atoi(char *str)
{
    unsigned long long result = 0;

    while (*str)
    {
        if (*str >= '0' && *str <= '9')
        {
            result = result * 10 + (*str - '0');
        }
        str++;
    }
    return result;
}

void print_hex(unsigned long long number)
{
    char hex_digits[] = "0123456789abcdef";

    if (number >= 16)
        print_hex(number / 16);
    write(1, &hex_digits[number % 16], 1);
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        unsigned long long number = ft_atoi(argv[1]);
        print_hex(number);
    }
    write(1, "\n", 1);
    return 0;
}
