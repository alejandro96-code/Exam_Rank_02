char *ft_strpbrk(const char *s1, const char *s2)
{
    int cont_s1 = 0;
    int cont_s2;

    while(s1[cont_s1])
    {
        cont_s2 = 0;
        while(s2[cont_s2])
        {
            if(s2[cont_s2] == s1[cont_s1])
            {
                return (char *)&s1[cont_s1];
            }
            cont_s2++;
        }
        cont_s1++;
    }
    return (0);
}

// int main(void)
// {
//     const char str1[] = "Hola Mundo";
//     const char str2[] = "aeiou"; // Primera coincidencia: 'o'
//     const char str3[] = "xyz";   // No hay coincidencia
//     const char str4[] = "M";     // Primera coincidencia: 'M'

//     char *res1 = ft_strpbrk(str1, str2);
//     char *res2 = ft_strpbrk(str1, str3);
//     char *res3 = ft_strpbrk(str1, str4);

//     printf("Primera coincidencia con \"%s\" en \"%s\": '%c'\n", str2, str1, *res1);
//     printf("No hay coincidencia con \"%s\" en \"%s\"\n", str3, str1);
//     printf("Primera coincidencia con \"%s\" en \"%s\": '%c'\n", str4, str1, *res3);

//     return 0;
// }