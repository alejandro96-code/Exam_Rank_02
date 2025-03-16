#include <unistd.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
    size_t  cont_s = 0;
    size_t  cont_r;

    while(s[cont_s])
    {
        cont_r = 0;
        while(reject[cont_r])
        {
            if(s[cont_s] == reject[cont_r])
            {
                return (cont_s);
            }
            cont_r++;
        }
        cont_s++;
    }
    return (cont_s);
}

// int main(void)
// {
//     const char str[] = "Hola Mundo";
//     const char reject1[] = "aeiou";
//     const char reject2[] = "xyz";
//     const char reject3[] = "u";

//     printf("Primera ocurrencia de vocal en \"%s\": %zu\n", str, ft_strcspn(str, reject1));
//     printf("Primera ocurrencia de 'xyz' en \"%s\": %zu\n", str, ft_strcspn(str, reject2));
//     printf("Primera ocurrencia de 'M' en \"%s\": %zu\n", str, ft_strcspn(str, reject3));

//     return 0;
// }