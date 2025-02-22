#include <stdlib.h>
#include "list.h"

void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void sort_int_tab(int *tab, unsigned int size)
{
    unsigned int index;
    unsigned int bubble;

    bubble = 0;
    if (size <= 1)
        return;
    
    while (bubble < size)
    {
        index = 0;
        while (index < (size - 1))
        {
            if (tab[index] > tab[index + 1])
                ft_swap(&tab[index], &tab[index + 1]);
            index++;
        }
        bubble++;
    }
}