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

#include <unistd.h>

int main (int argc, char **argv)
{
	int cont = 0;
	
	if (argc == 2)
	{
		while (argv[1][cont] == 32 || argv[1][cont] == 9)
		{
			cont++;
		}	
		while (argv[1][cont] && (argv[1][cont] != 32 && argv[1][cont] != 9))
		{
			write(1, &argv[1][cont], 1);
			cont++;
		}
	}
	write(1, "\n", 1);
}