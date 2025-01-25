/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rot_13.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:31:14 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 16:31:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);	
}
int ft_rotone(char *c)
{
	int cont;
	
	cont = 0;
	while(*c)
	{
		if(*c >= 'A' && *c <= 'Y' || *c >= 'a' && *c <= 'y')
		{
			ft_putchar(*c +1);
		}
		else if(*c == 'Z' || *c == 'z')
		{
			ft_putchar(*c - 25);
		}
		else
		{
			ft_putchar(*c);
		}
		++c;
	}
}

int main (int argc, char **argv)
{
	if(argc == 2)
	{
		ft_rotone(argv[1]);
	}
	ft_putchar('\n');
	return (0);
}

