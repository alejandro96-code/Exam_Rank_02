/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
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
	if(argc == 4 && !argv[2][1] && !argv[3][1])
	{
		while (argv[1][cont] != '\0')
		{
			if(argv[1][cont]==argv[2][0])
			{
				argv[1][cont] = argv[3][0];
			}
			write (1, &argv[1][cont], 1);
			cont++;
		}
	}
	write (1, "\n", 1);
}