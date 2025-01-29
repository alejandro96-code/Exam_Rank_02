/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:31:14 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 16:31:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	int cont;

	cont = 0;
	while(str[cont])
		cont++;
	return (cont);
}

int main()
{
    char str[] = "Hola Mundo";  // Cadena de ejemplo

    // Llamada a la función ft_strlen para obtener la longitud de la cadena
    int length = ft_strlen(str);

    // Imprime la longitud de la cadena
    printf("La longitud de la cadena \"%s\" es: %d\n", str, length);

    return 0;
}