/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hilyas <hilyas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:15:08 by hilyas            #+#    #+#             */
/*   Updated: 2025/10/28 22:17:09 by hilyas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*ptrsrc;
	unsigned char	*ptrdest;

	ptrsrc = (unsigned char *)src;
	ptrdest = (unsigned char *)dest;
	if (!ptrdest && !ptrsrc)
		return (dest);
	if (ptrsrc < ptrdest)
	{
		while (ptrsrc < ptrdest)
		{
			while (n--)
				*(ptrdest + n) = *(ptrsrc + n);
		}
	}
	else
		ft_memcpy(dest, src, n);
	return (dest);
}
