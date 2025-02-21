/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 23:36:12 by marvin            #+#    #+#             */
/*   Updated: 2024/12/07 23:36:12 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main (int argc, char **argv)
{
    if(argc == 4)
    {
        if(argv[0] && argv[2])
        {
            if(argv[2] == '+')
                printf("%d", atoi(argv[1]) + atoi(argv[3]));
            else if(argv[2] == '-')
                printf("%d", atoi(argv[1]) - atoi(argv[3]));
            else if(argv[2] == '*')
                printf("%d", atoi(argv[1]) * atoi(argv[3]));
            else if(argv[2] == '/')
                printf("%d", atoi(argv[1]) / atoi(argv[3]));
            else if(argv[2] == '%')
                printf("%d", atoi(argv[1]) % atoi(argv[3]));
        }
        write(1, "\n", 1);
    }
    return 0;
}