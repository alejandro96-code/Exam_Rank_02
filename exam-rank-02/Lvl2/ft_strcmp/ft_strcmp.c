
int ft_strcmp(char *s1, char *s2)
{
    int cont;

    cont = 0;

    while(s1[cont] || s2[cont])
    {
        while(s1[cont] == s2[cont])
        {
            cont++;
        }
        return (s1[cont] - s2[cont]);
    }
}
