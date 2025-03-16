#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

char *ft_strdup(char *src)
{
    char *tmp;
    int cont_s = 0;
    int conttemp = 0;

    while(src[cont_s])
    {
        cont_s++;
    }
    tmp = (char *)malloc(sizeof(char) * (cont_s +1));
    if(!tmp)
    {
        return (NULL);
    }
    while(src[conttemp])
    {
        tmp[conttemp] = src[conttemp];
        conttemp++;
    }
    tmp[conttemp] = '\0';
    return (tmp);
}

int main(void)
{
    char original1[] = "Hola Mundo";
    char original2[] = "42 Network";
    char original3[] = ""; // Cadena vacía

    char *dup1 = ft_strdup(original1);
    char *dup2 = ft_strdup(original2);
    char *dup3 = ft_strdup(original3);

    if (dup1)
        printf("Original: \"%s\" | Duplicado: \"%s\"\n", original1, dup1);
    else
        printf("Error al duplicar \"%s\"\n", original1);

    if (dup2)
        printf("Original: \"%s\" | Duplicado: \"%s\"\n", original2, dup2);
    else
        printf("Error al duplicar \"%s\"\n", original2);

    if (dup3)
        printf("Original: \"%s\" | Duplicado: \"%s\"\n", original3, dup3);
    else
        printf("Error al duplicar \"%s\"\n", original3);

    // Liberar memoria
    free(dup1);
    free(dup2);
    free(dup3);

    return 0;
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