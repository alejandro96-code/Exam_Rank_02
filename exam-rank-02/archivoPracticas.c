#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main (int argc, char **argv)
{
    int cont_argc = 1;
    
    if(argc >= 2)
    {
        while(cont_argc < argc)
        {
            char *str = argv[cont_argc];
            int cont = 0;
            int f_word = 1;
            while(str[cont])
            {
                if(f_word == 1 && str[cont] >= 'a' && str[cont] <= 'z')
                {
                    str[cont] = str[cont] -32;
                    f_word == 0;
                }
                else if (f_word == 0 && str[cont] >= 'A' && str[cont] <= 'Z')
                {
                    str[cont] = str[cont] +32;
                }
                else if(str[cont] == ' ' || str[cont] == '\t')
                {
                    f_word == 1;
                }
                write(1, &str[cont], 1);
                cont++;
            }
        }
    }
    write(1, "\n", 1);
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