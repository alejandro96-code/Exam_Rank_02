/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_power_of_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicomlan <gicomlan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/24 08:47:32 by gicomlan          #+#    #+#             */
/*   Updated: 2024/08/22 11:38:44 by gicomlan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	    is_power_of_2(unsigned int n){

    unsigned long int cont = 0;
   
    while(cont < n)
    {
        if(cont == n)
            return (1);
        cont *= 2;
    }
    return (0);
}