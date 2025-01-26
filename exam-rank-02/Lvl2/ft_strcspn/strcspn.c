#include <stdio.h>

size_t ft_strcspn(const char *s, const char *reject)
{
    size_t cont1;
    size_t cont2;
    
    cont1 = 0;
    while(s[cont1++])
    {
        cont2 = 0;
        while (reject[cont2])
        {
            if (s[cont1] == reject[cont2++])
            {
                return (cont1);
            }
        }
    }
    return (cont1);
}

//te devuelve un conteo de los caracteres que sean iguales ne las 2 cadenas
//Ej: "Hola mundo" y "Hola muaaaaa" = 7 (Hola mu)
