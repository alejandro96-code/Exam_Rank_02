#include <stdlib.h>

char *ft_strdup(char *src)
{
    char *tmp;
    int cont = 0;
    int conttemp = 0;

    while(src[cont])
    {
        cont++;
    }
    tmp = (char *)malloc(sizeof(char) * (cont +1));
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

//recorre la cadena src, reserva memoria, la copia entera en otra cadena
//le añade un null al final y la imprime

// int main()
// {
//     char *original = "Hola, mundo!";
//     char *copia = ft_strdup(original);

//     if (copia)
//     {
//         printf("Original: %s\n", original);
//         printf("Copia: %s\n", copia);
//         free(copia);  // Liberar memoria
//     }
//     else
//     {
//         printf("Error en la asignación de memoria\n");
//     }

//     return 0;
// }