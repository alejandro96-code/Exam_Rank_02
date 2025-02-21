#include <stdlib.h>


char *ft_strpbrk(const char *s1, const char *s2)
{

    int conts1 = 0;
    int conts2;

    while(s1[conts1])
    {
        conts2 = 0;
        while(s2[conts2])
        {
                if(s2[conts2] == s1[conts1])
                {
                    return(s1[conts1]);
                }
                conts2++;
        }
        conts1++;
    }
    return(0);
}

//busca lo de s2 en s1 y si lo encuentra devuelve el caracter
//s1 hola | s2 vfa === a
