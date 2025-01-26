#include <stdlib.h>

char *ft_strdup(char *src)
{
    char    *tmp;
    int src_count = 0;
    int count = 0;

    while(src[src_count])
    {
        src_count++;
    }
    tmp = malloc(sizeof(char) * src_count + 1);
    if(!tmp)
    {
        return (NULL);
    }
    while(src[src_count])
    {
        tmp[count] = src[count];
        count++;
    }
    tmp[count] = 0;
    return (tmp);
}
