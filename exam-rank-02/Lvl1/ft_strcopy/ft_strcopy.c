/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcopy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:31:14 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 16:31:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char *ft_strcpy(char *s1, char *s2)
{
	int cont;

	cont = 0;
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
    char s1[20];  // Cadena destino con espacio suficiente para la copia
    char s2[] = "Hola mundo";  // Cadena fuente

    // Llamada a la función para copiar s2 a s1
    ft_strcpy(s1, s2);

    // Imprime el resultado
    printf("Cadena copiada: %s\n", s1);

    return 0;
}