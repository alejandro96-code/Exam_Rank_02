
void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void sort_int_tab(int *tab, unsigned int size)
{
    unsigned int cont;
    unsigned int bubble;

    if (size <= 1)
        return 0;
    
    bubble = size - 1;
    while (bubble > 0)
    {
        cont = 0;
        while (cont < bubble)
        {
            if (tab[cont] > tab[cont + 1])
                ft_swap(&tab[cont], &tab[cont + 1]);
            cont++;
        }
        bubble--;
    }
}