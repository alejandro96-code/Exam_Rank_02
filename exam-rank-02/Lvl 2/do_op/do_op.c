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

int ft_atoi(const char *str)
{
    int result = 0;
    int sign = 1;
    while(*str == ' ' || (*str >= 9 && *str <= 13))
        str++;
    if(*str == '-' || *str == '+')
        if(*str =='-')
            sign = -1;
        *str++;
    while(*str >= '0' && *str <= '9')
    {
        result = result * 10 + *str - '0';
        str++;
    }
    return (sign * result);
}


int main (int argc, char **argv)
{
    int resultado;
    if(argc == 4)
    {
        if(argv[0] && argv[2])
        {
            if(argv[2] == '+')
                resultado = ft_atoi(argv[1]) + ft_atoi(argv[3]);
            else if(argv[2] == '-')
                resultado = ft_atoi(argv[1]) - ft_atoi(argv[3]);
            else if(argv[2] == '*')
                resultado = ft_atoi(argv[1]) * ft_atoi(argv[3]);
            else if(argv[2] == '/')
                resultado = ft_atoi(argv[1]) / ft_atoi(argv[3]);
            else if(argv[2] == '%')
                resultado = ft_atoi(argv[1]) % ft_atoi(argv[3]);
            write(1, &resultado ,1);
        }
        write(1, "\n", 1);
    }
    return 0;
}