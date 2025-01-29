/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camel_to_snake.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 12:25:02 by marvin            #+#    #+#             */
/*   Updated: 2024/12/07 12:25:02 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int main (int argc, char **argv)
{
    int cont = 0;

    if(argc == 2)
    {
        while(argv[1][cont])
		{
			if(argv[1][cont] >= 65 && argv[1][cont] <= 90)
			{
				argv[1][cont] = argv[1][cont] + 32;
				write(1, "_" , 1);
			}
			write (1, &argv[1][cont], 1);
			cont++;
		}
    }
	write(1, "\n", 1);
	return (0);
}