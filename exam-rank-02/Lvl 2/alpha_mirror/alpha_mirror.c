/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 23:38:23 by marvin            #+#    #+#             */
/*   Updated: 2024/12/06 23:38:23 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_alpha_mirror(int argc, char **argv)
{
	int cont = 0;
	if(argc == 2)
	{
		while(argv[1][cont])
		{
			if (argv[1][cont] >= 'a' && argv[1][cont] <= 'z')
                argv[1][cont] = ('a' + 'z') - argv[1][cont];
            else if(argv[1][cont] >= 'A' && argv[1][cont] <= 'Z')
				argv[1][cont] = ('A' + 'Z') - argv[1][cont];
			write(1, &argv[1][cont], 1);
			cont++;	
        }
	}
	write(1, "\n", 1);
	return(0); 
}

int main(int argc, char **argv)
{
    return ft_alpha_mirror(argc, argv);
}