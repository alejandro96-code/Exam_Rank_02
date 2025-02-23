#include <stdlib.h>

int ft_absolute_value(int number)
{
    if(number < 0)
        return (-number);
    return(number);
}

int *ft_range(int start, int end)
{
    int size;
    int *tab;
    int step = 0;
    int index= 0;

    size =ft_absolute_value(end - start)+1;
    tab = (int *)malloc(sizeof(int) * size);
    if(!tab)
        return NULL;
    if(start < end)
        step = 1;
    else
        step = -1;
    while(index < size)
    {
        tab[index] = start;
        start = start + step;
        index++;
    }
    return (tab);
}
/*
int main()
{
    int start = 1;
    int end = 3;
    int *range;
    int i;

    range = ft_range(start, end);
    if (range == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;  // Salir si la memoria no se asigna correctamente
    }

    // Imprimir el rango generado
    for (i = 0; i < ft_absolute_value(start - end)+1; i++)
    {
        printf("%d ", range[i]);
    }
    printf("\n");

    // Liberar la memoria después de usarla
    free(range);

    return 0;
}
*/