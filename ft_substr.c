/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hilyas <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 14:04:55 by hilyas            #+#    #+#             */
/*   Updated: 2025/10/19 15:57:27 by hilyas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	min(size_t len1, size_t len2)
{
	if (len1 < len2)
		return (len1);
	return (len2);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub_s;
	size_t	i;
	size_t	sub_len;

	if (s == NULL)
		return (NULL);
	if (ft_strlen(s) == 0 || len == 0 || ft_strlen(s) <= start)
	{
		sub_s = (char *)malloc(1);
		*sub_s = '\0';
		return (sub_s);
	}
	i = 0;
	sub_len = min(len, ft_strlen(s + start));
	sub_s = (char *)malloc(sub_len + 1);
	if (sub_s == NULL)
		return (NULL);
	while (i < sub_len)
	{
		sub_s[i] = s[i + start];
		i++;
	}
	sub_s[i] = '\0';
	return (sub_s);
}
