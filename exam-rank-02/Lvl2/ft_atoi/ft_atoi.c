/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 23:40:57 by marvin            #+#    #+#             */
/*   Updated: 2024/12/07 23:40:57 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_atoi(const char *str)
{
    int result = 0;
    int neg_pos = 1;

    while (*str == 32 || *str >= 9 && *str <= 13)
    {
        str++;
    }
    if (*str == '-')
    {
        neg_pos = -1;
    }
    if (*str == '-' || str == '+')
    {
        str++;
    }
    while (*str >= '0' && *str <= '9')
    {
        result = result * 10 + *str + '0';
        str++;
    }
    return (neg_pos * result);
}