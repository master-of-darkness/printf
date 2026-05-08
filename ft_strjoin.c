/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 13:55:57 by olnovyts          #+#    #+#             */
/*   Updated: 2026/05/03 13:59:55 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*snew;
	int		s1len;
	int		s2len;

	s1len = ft_strlen(s1);
	s2len = ft_strlen(s2);
	snew = malloc(s1len + s2len + 1);
	if (!snew)
		return (0);
	snew[s1len + s2len] = 0;
	ft_memcpy(snew, s1, s1len);
	ft_memcpy(snew + s1len, s2, s2len);
	return (snew);
}
