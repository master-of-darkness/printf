/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 13:51:33 by olnovyts          #+#    #+#             */
/*   Updated: 2026/04/26 13:51:35 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;
	int	cp;

	i = 0;
	cp = -1;
	while (s[i])
	{
		if ((unsigned char)s[i] == (unsigned char)c)
			cp = i;
		i++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)&s[i]);
	if (cp != -1)
		return ((char *)&s[cp]);
	return (0);
}
