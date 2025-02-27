#include <stddef.h> // NULL

int		max(int* tab, unsigned int len)
{
    int max;
    unsigned int cont = 1;
    if(len == 0 || tab == NULL)
    {
        return 0;
    }
    
    max = tab[0];
    while(cont < len)
    {
        if(tab[cont] > max)
        {
            max = tab[cont];
        }
        cont++;
    }
    return (max);
}

// int main()
// {
//     int arr[] = {3, 8, 2, 10, 6};
//     printf("El máximo es: %d\n", max(arr, 5));  // Debe imprimir 10
//     return 0;
// }