/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rot_13.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:31:14 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 16:31:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_rot_13(int argc, char **argv)
{
	int cont;

	cont = 0;
	if(argc == 2)
	{
		while(argv[1][cont])
		{
			if(argv[1][cont] >= 'a' && argv[1][cont] <= 'z')
			{
				argv[1][cont] = (argv[1][cont] - 'a' + 13) % 26 + 'a';
			}
			if(argv[1][cont] >= 'A' && argv[1][cont] <= 'Z')
			{
				argv[1][cont] = (argv[1][cont] + 'A' + 13) % 26 + 'A';
			}
			write(1, argv[1][cont], 1);
			cont++;
		}
	}
	write(1, "\n", 1);
	return(0); 
}

int main(void)
{
    // Definir el texto "My horse is Amazing." como argumento
    char *argv[] = {"programa", "My horse is Amazing.", NULL};
    
    // Llamar a la función ft_rot_13 con los argumentos fijos
    ft_rot_13(2, argv);
    return (0);
}