/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hilyas <hilyas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 09:59:43 by hilyas            #+#    #+#             */
/*   Updated: 2025/10/28 22:30:43 by hilyas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	t_end;
	size_t	t_start;
	char	*res;

	if (!s1 || !set)
		return (NULL);
	t_start = 0;
	t_end = ft_strlen(s1);
	while (s1[t_start] && ft_strchr(set, s1[t_start]))
		t_start++;
	while (t_end > t_start && ft_strchr(set, s1[t_end - 1]))
		t_end--;
	res = malloc(t_end - t_start + 1);
	if (!res)
		return (NULL);
	ft_memcpy(res, s1 + t_start, t_end - t_start);
	res[t_end - t_start] = '\0';
	return (res);
}
