#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

char *ft_strrev(char *str)
{
    size_t cont_s = 0;
    size_t cont_e = 0;
    char temp;

    while(str[cont_e])
    {
        cont_e++;
    }
    cont_e--;
    while(cont_e > cont_s)
    {
        temp = str[cont_s];
        str[cont_s] = str[cont_e];
        str[cont_e] = temp;
        cont_e--;
        cont_s++;
    }
    return (str);
}

// int main (int argc, char **argv)
// {
//     int cont = 0;
//     if(argc == 2)
//     {

//         while(argv[1][cont])
//         {
//             if(argv[1][cont] >= 'A' && argv[1][cont]  <= 'Z')
//             {
//                 write(1, "_", 1);
//                 argv[1][cont] = argv[1][cont] + 32;
//             }
//             write(1, &argv[1][cont], 1);
//             cont++;
//         }<

//     }
//     write(1, "\n", 1);
// }

// int main (int argc, char **argv)
// {
//     int cont = 0;
//     if(argc == 2)
//     {
//         while(argv[1][cont])
//         {
//             if(argv[1][cont] >= 'a' && argv[1][cont]  <= 'y')
//             {
//                 argv[1][cont] = argv[1][cont] + 1;
//             }
//             else if(argv[1][cont] >= 'A' && argv[1][cont]  <= 'Y')
//             {
//                 argv[1][cont] = argv[1][cont] + 1;
//             }
//             else if(argv[1][cont] == 'z' || argv[1][cont]  == 'Z')
//             {
//                 argv[1][cont] = argv[1][cont] - 25;
//             }
//             write(1, &argv[1][cont], 1);
//             cont++;
//         }

//     }
//     write(1, "\n", 1);
// }

// int ft_write_number(int number)
// {
//     char str[10] = "0123456789";
//     if(number > 9)
//     {
//         ft_write_number(number / 10);
//     }
//     write(1, &str[number % 10], 1);
// }