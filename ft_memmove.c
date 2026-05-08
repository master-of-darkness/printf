/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 13:48:50 by olnovyts          #+#    #+#             */
/*   Updated: 2026/04/29 14:55:09 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char		*d;
	const char	*s;
	char		*last_dest;
	const char	*last_src;

	if (n == 0)
		return (dest);
	d = dest;
	s = src;
	if (d < s)
		while (n--)
			*d++ = *s++;
	else
	{
		last_dest = d + (n - 1);
		last_src = s + (n - 1);
		while (n--)
			*last_dest-- = *last_src--;
	}
	return (dest);
}
