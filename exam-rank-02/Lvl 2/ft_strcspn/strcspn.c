#include <stdio.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
    int contstr = 0;
    int contrej;

    while(s[contstr])
    {
        contrej = 0;
        while(reject[contrej])
        {
            if(s[contstr] == reject[contrej])
            {
                return(contstr);
            }
            contrej++;
        }
        contstr++;
    }
}

//buscar en reject cada caracter en la str y
// devuelve el numero de caracteres cuando encuentra una

//Ej: "hola"  "ael" -> 2
//Ej: "hola"  "aelh" -> 4
