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

// int main(void)
// {
//     char original1[] = "Hola Mundo";
//     char original2[] = "42 Network";
//     char original3[] = ""; // Cadena vacía

//     char *dup1 = ft_strdup(original1);
//     char *dup2 = ft_strdup(original2);
//     char *dup3 = ft_strdup(original3);

//     if (dup1)
//         printf("Original: \"%s\" | Duplicado: \"%s\"\n", original1, dup1);
//     else
//         printf("Error al duplicar \"%s\"\n", original1);

//     if (dup2)
//         printf("Original: \"%s\" | Duplicado: \"%s\"\n", original2, dup2);
//     else
//         printf("Error al duplicar \"%s\"\n", original2);

//     if (dup3)
//         printf("Original: \"%s\" | Duplicado: \"%s\"\n", original3, dup3);
//     else
//         printf("Error al duplicar \"%s\"\n", original3);

//     // Liberar memoria
//     free(dup1);
//     free(dup2);
//     free(dup3);

//     return 0;
// }