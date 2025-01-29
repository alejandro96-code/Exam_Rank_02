/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inter.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 00:44:52 by marvin            #+#    #+#             */
/*   Updated: 2024/12/08 00:44:52 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int main (int argc, char **argv)
{
    int cont1 = 0;
    int cont2 = 0;
    unsigned char seen[256] = {0};

    if(argc == 3)
    {
        while (argv[1][cont1])
        {
            while (argv[2][cont2])
            {
                if(argv[1][cont1] = argv[2][cont2])
                {
                    if (!seen[(unsigned char)argv[1][cont1]])
                    {
                        write(1, &argv[1][cont1], 1);
                        seen[(unsigned char)argv[1][cont1]] = 1;  
                    }
                    break;
                }
                cont2++;
            }
            cont1++;
        }
    }
    write(1, "\n", 1);
    return (0);
}