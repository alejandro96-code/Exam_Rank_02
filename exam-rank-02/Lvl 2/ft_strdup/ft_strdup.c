#include <stdlib.h>

char *ft_strdup(char *src)
{
    char *tmp;
    int contsrc = 0;
    int conttemp = 0;

    while(src[contsrc])
        contsrc++;
    tmp = malloc(sizeof (char) * contsrc + 1);
    if(!tmp)
        return (NULL);
    while(src[contsrc])
    {
        tmp[conttemp] = src[contsrc];
        contsrc++;
        conttemp++;
    }
    tmp[conttemp] = '\0';
    return (tmp);
}

//recorre la cadena src, reserva memoria, la copia entera en otra cadena
//le añade un null al final y la imprime
