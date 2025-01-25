/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:31:14 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 16:31:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main (int argc, char **argv)
{
	int cont;

	cont = 0;
	if(argc == 2)
	{
		while (argv[1][cont] != '\0')
		{
			if(argv[1][cont] >= 'A' && argv[1][cont] <= 'Z')
			{
				argv[1][cont] = argv[1][cont] + 32;
			}
			else if(argv[1][cont] >= 'a' && argv[1][cont] <= 'z')
			{
				argv[1][cont] = argv[1][cont] - 32;
			}
			write (1, &argv[1][cont], 1);
			cont++;
		}
	}
	write (1, "\n", 1);
}