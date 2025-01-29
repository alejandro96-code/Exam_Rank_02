/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 14:56:12 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 14:56:12 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//libreria snecesaria por el write
#include <unistd.h>

int main (int argc, char **argv)
{
	int cont = 0;
	
	//si tiene 2 argumentos (el contado de argumentos y el vector)
	if (argc == 2)
	{
		//mientras la posicion de vector sea un espacio o un tab
		while (argv[1][cont] == 32 || argv[1][cont] == 9)
		{
			cont++;
		}
		//mientras exista el vector, el vector NO sea un espacio o un tab
		while (argv[1][cont] && (argv[1][cont] != 32 && argv[1][cont] != 9))
		{
			//pintamos la posicion del vector
			write(1, &argv[1][cont], 1);
			cont++;
		}
	}
	//pintamos un salto de linea
	write(1, "\n", 1);
}