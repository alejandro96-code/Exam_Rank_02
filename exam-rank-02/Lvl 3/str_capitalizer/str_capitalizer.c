#include <unistd.h>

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
                    f_word = 0;
                }
                else if (f_word == 1 && str[cont] >= 'A' && str[cont] <= 'Z')
                {
                    f_word = 0;
                }
                else if (f_word == 0 && str[cont] >= 'A' && str[cont] <= 'Z')
                {
                    str[cont] = str[cont] +32;
                }
                else if(str[cont] == ' ' || str[cont] == '\t')
                {
                    f_word = 1;
                }
                write(1, &str[cont], 1);
                cont++;
            }
            cont_argc++;
        }
    }
    write(1, "\n", 1);
}

// int main(int argc, char **argv)
// {
//     int contAC = 1;

//     if (argc >= 2)
//     {
//         while (contAC < argc)
//         {
//             char *str = argv[contAC];
//             int cont = 0;
//             int in_word = 0;

//             while (str[cont])
//             {
//                 if ((str[cont] >= 'a' && str[cont] <= 'z') || (str[cont] >= 'A' && str[cont] <= 'Z'))
//                 {
//                     if (in_word == 0)
//                     {
//                         if (str[cont] >= 'a' && str[cont] <= 'z')
//                             str[cont] -= 32;
//                         write(1, &str[cont], 1);
//                         in_word = 1;
//                     }
//                     else
//                     {
//                         if (str[cont] >= 'A' && str[cont] <= 'Z')
//                             str[cont] += 32;
//                         write(1, &str[cont], 1);
//                     }
//                 }
//                 else
//                 {
//                     write(1, &str[cont], 1);
//                     in_word = 0;
//                 }
//                 cont++;
//             }
//             write(1, "\n", 1);
//             contAC++;
//         }
//     }
//     else
//         write(1, "\n", 1);

//     return 0;
// }
