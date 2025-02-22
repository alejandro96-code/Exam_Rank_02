/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_repeat_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:31:14 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 16:31:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int repeat_alpha(int argc, char **argv)
{
	int cont = 0;
    int repleter = 0;
	if(argc == 2)
	{
		while(argv[1][cont])
		{
			if (argv[1][cont] >= 'a' && argv[1][cont] <= 'z')
                repleter = argv[1][cont] - 'a' + 1;
            else if (argv[1][cont] >= 'A' && argv[1][cont] <= 'Z')
                repleter = argv[1][cont] - 'A' + 1;
            else
                repleter=1;
            while(repleter--)
                write(1, &argv[1][cont], 1);
            cont++;
        }
	}
	write(1, "\n", 1);
	return(0); 
}

int main(int argc, char **argv)
{
    return repeat_alpha(argc, argv);
}
