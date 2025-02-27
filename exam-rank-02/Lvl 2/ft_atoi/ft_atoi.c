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
    int resultado = 0;
    int sign = 1;
    while(*str == ' ' || (*str >= 9 && *str <= 13))
        *str++;
    if(*str == '-' || *str == '+')
    {
        if(*str == '-')
            sign = -1;
        *str++;
    }
    while(*str >= '0' && *str <= '9')
    {
        resultado = resultado * 10 + (*str - '0');
        str++;
    }
    return(sign * resultado);
}

int main() {
    printf("%d\n", ft_atoi("   -42"));
    printf("%d\n", ft_atoi("42"));
    printf("%d\n", ft_atoi("   +123"));
    printf("%d\n", ft_atoi("00056"));
    return 0;
}