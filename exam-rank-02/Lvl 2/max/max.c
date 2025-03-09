#include <stddef.h> // NULL

int		max(int* tab, unsigned int len)
{
    int maxNumber;
    unsigned int cont = 1;

    if(len == 0 || tab == 0)
        return 0;

    maxNumber = tab[0];
    while(cont < len )
    {
        if(tab[cont] > maxNumber)
        {
            maxNumber = tab[cont];
        }
        cont++;
    }
    return (maxNumber);
}

// int main()
// {
//     int arr[] = {3, 8, 2, 10, 6};
//     printf("El máximo es: %d\n", max(arr, 5));  // Debe imprimir 10
//     return 0;
// }