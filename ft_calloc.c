/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hilyas <hilyas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 10:40:24 by hilyas            #+#    #+#             */
/*   Updated: 2025/10/28 22:21:38 by hilyas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*allmem;

	if (size != 0 && nmemb > SIZE_MAX / size)
		return (NULL);
	if (size == 0 || nmemb == 0)
		return (ft_calloc(1, 1));
	allmem = malloc(nmemb * size);
	if (allmem == NULL)
		return (allmem);
	ft_bzero(allmem, size * nmemb);
	return (allmem);
}
