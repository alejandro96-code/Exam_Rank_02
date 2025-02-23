#include <unistd.h>
#include <stdio.h>

char *ft_strcpy(char *s1, char *s2)
{
    int cont = 0;
    while(s2[cont] != '\0')
    {
        s1[cont] = s2[cont];
        cont++;
    }
    s1[cont] = '\0';
    return (s1);
}

int main()
{
    char s1[] = "abc";
    char s2[] = "Hola mundo";
    ft_strcpy(s1, s2);
    printf("Cadena copiada: %s\n", s1);
    return 0;
}