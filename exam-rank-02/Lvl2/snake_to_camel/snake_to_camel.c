/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   snake_to_camel.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 12:33:08 by marvin            #+#    #+#             */
/*   Updated: 2024/12/07 12:33:08 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int main (int argc, char **argv)
{
    int cont = 0;

    if(argc == 2)
    {
        while(argv[1][cont])
        {
            if(argv[1][cont] == "_")
            {
                cont++;
                argv[1][cont] = argv[1][cont] - 32;
            }
            write(1, &argv[1][cont], 1);
            cont++;

        }
    }
    write(1, "\n", 1);
    return (0);
}