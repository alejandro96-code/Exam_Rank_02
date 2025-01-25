/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:31:14 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 16:31:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_write_number(int number)
{
	char str[10] = "0123456789";

	if(number > 9)
	{
		ft_write_number(number / 10);
	}
	write(1, &str[number % 10], 1);
}


int main(void)
{
	int cont;

	cont = 1;
	while (cont <= 100)
    {
		if( cont % 3 == 0 && cont % 5 == 0)
			write(1, "fizzbuzz", 8);
		else if (cont % 3 == 0)
			write(1, "fizz", 4);
		else if (cont % 5 == 0)
			write(1, "buzz", 4);
		else
			ft_write_number(cont);
		cont++;
		write(1, "\n", 1);
    }
}
