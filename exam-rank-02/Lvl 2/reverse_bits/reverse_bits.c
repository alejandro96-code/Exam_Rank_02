/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_bits.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicomlan <gicomlan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/24 10:00:04 by gicomlan          #+#    #+#             */
/*   Updated: 2024/07/24 10:09:13 by gicomlan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned char reverse_bits(unsigned char octet)
{
	unsigned char reversed = 0;
	int i = 8;

	while (i--)
	{
		reversed = (reversed << 1) | (octet & 1);
		octet >>= 1;
	}

	return reversed;
}