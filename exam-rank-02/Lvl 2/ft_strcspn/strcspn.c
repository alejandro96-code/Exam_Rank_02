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

//Ej1:
//Busca la h en "ael", no la encuentra
//Busca la o en "ael", no la encuentra
//Busca la l en "ael", la encuentra, y devuelve
//el numero de caracteres que habia antes:

//Ej: "hola"  "ael" -> 2
//Ej: "hola"  "aelh" -> 4
