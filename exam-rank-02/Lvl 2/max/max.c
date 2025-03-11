#include <stddef.h>
#include <stdio.h>

int		max(int* tab, unsigned int len)
{
    unsigned int cont = 1;
    int maxNumber;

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

int main()
{
    int arr[] = {3, 8, 2, -10, 9};
    printf("%d\n", max(arr, 5));  // Debe imprimir 9
    return 0;
}