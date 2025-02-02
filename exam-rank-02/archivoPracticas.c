
<stddef.h>

int		max(int* tab, unsigned int len)
{
    static int max;

    if(len <= 0 || tab == NULL)
        return (0);
    len--;
}