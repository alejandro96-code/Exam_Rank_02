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

int main(int argc, char *argv[])
{
    if(argc == 4)
    {
        if(argv[2][0] == '+')
        {
            printf("%d", (atoi(argv[1][0]) + atoi(argv[3][0])));
        }
        if(argv[2][0] == '-')
        {
            printf("%d", (atoi(argv[1][0]) - atoi(argv[3][0])));
        }
        if(argv[2][0] == '*')
        {
            printf("%d", (atoi(argv[1][0]) * atoi(argv[3][0])));
        }
        if(argv[2][0] == '/')
        {
            printf("%d", (atoi(argv[1][0]) / atoi(argv[3][0])));
        }
    }
    printf("\n");
    return (0);
}