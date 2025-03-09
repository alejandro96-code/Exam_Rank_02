#include <unistd.h>

int	ft_strlen(char *str)
{
	int cont;

	cont = 0;
	while(str[cont])
		cont++;
	return (cont);
}

// int main()
// {
//     char *cadena = "alejandro";
//     printf("Longitud: %d\n", ft_strlen(cadena));
//     return 0;
// }