#include <stdio.h>
#include <stdlib.h>

int ft_absolute_value(int number)
{
    if (number < 0)
        return (-number);
    return (number);
}

int *ft_rrange(int start, int end)
{
    int size;
    int *tab;
    int cont;

    size = ft_absolute_value(start - end) + 1;
    tab = (int *)malloc(sizeof(int) * size);
    if (!tab)
        return NULL;
    cont = 0;
    if (start < end)
    {
        while (start <= end)
        {
            tab[cont] = end;
            end--;
            cont++;
        }
    }

    return tab;
}

// int main()
// {
//     int start = 1;
//     int end = 3;
//     int *range;
//     int i;
//     range = ft_rrange(start, end);
//     if (range == NULL)
//     {
//         printf("Memory allocation failed\n");
//         return 1;
//     }
//     int size = ft_absolute_value(end - start) + 1;  // Asegurarse de que se incluye el último valor
//     for (i = 0; i < size; i++)
//     {
//         printf("%d ", range[i]);
//     }
//     printf("\n");
//     free(range);
//     return 0;
// }