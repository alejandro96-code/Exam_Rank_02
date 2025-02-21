/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicomlan <gicomlan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/24 09:49:33 by gicomlan          #+#    #+#             */
/*   Updated: 2024/07/24 09:58:55 by gicomlan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_bits(unsigned char octet)
{
    int bit = 128;
    while(bit)
    {
        if(octet & bit)
            write(1, "1", 1);
        else
            write(1, "0", 1);
        bit = bit / 2;
    }
}