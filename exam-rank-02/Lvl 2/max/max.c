/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   max.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicomlan <gicomlan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/24 09:42:05 by gicomlan          #+#    #+#             */
/*   Updated: 2024/08/20 18:23:40 by gicomlan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h> // NULL

int	max(int *tab, unsigned int len)
{
	static int	max;

	if (len <= 0 || tab == NULL)
		return (0);
	len--;
	max = tab[len];
	while (len--)
		if (tab[len] > max)
			max = tab[len];
	return (max);
}