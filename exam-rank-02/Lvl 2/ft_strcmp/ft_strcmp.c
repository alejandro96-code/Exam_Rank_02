#include <stdio.h>

int ft_strcmp(char *s1, char *s2)
{
    int cont = 0;

    while (s1[cont] == s2[cont])  // Compara los caracteres mientras sean iguales
    {
        if (s1[cont] == '\0')  // Si llegamos al final de ambos strings, son iguales
            return 0;
        cont++;
    }

    return (s1[cont] - s2[cont]);  // Retorna la diferencia entre los primeros caracteres distintos
}

// int main()
// {
//     char str1[] = "Hola mundo";
//     char str2[] = "Hola mundo";
//     char str3[] = "Hola";
//     char str4[] = "mundo";

//     // Comparación entre str1 y str2 (debería devolver 0, ya que son iguales)
//     int result1 = ft_strcmp(str1, str2);
//     printf("Comparando '%s' con '%s': %d\n", str1, str2, result1);

//     // Comparación entre str1 y str3 (debería devolver un valor negativo, ya que 'Hola' es más corto que 'Hola Mundo')
//     int result2 = ft_strcmp(str1, str3);
//     printf("Comparando '%s' con '%s': %d\n", str1, str3, result2);

//     // Comparación entre str3 y str4 (debería devolver un valor positivo, ya que 'Hola Mundo' es mayor que 'Mundo')
//     int result3 = ft_strcmp(str1, str4);
//     printf("Comparando '%s' con '%s': %d\n", str3, str4, result3);

//     return 0;
// }