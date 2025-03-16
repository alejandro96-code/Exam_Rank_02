char *ft_strrev(char *str)
{
    int cont_s = 0;
    int cont_e = 0;
    char temp;
    
    while(str[cont_e])
        cont_e++;
    
    cont_e--;

    while(cont_e > cont_s)
    {
        temp = str[cont_s];
        str[cont_s] = str[cont_e];
        str[cont_e] = temp;
        cont_e--;
        cont_s++;
    }
    return (str);
}

// int main(void)
// {
//     char str1[] = "Hola";
//     char str2[] = " HoLa  Mu4ndo!";
//     char str3[] = "12345 678";

//     printf("Original: %s | Reversa: %s\n", "Hola", ft_strrev(str1));
//     printf("Original: %s | Reversa: %s\n", "Mundo!", ft_strrev(str2));
//     printf("Original: %s | Reversa: %s\n", "12345", ft_strrev(str3));

//     return 0;
// }