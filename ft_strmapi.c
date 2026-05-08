/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 15:12:03 by olnovyts          #+#    #+#             */
/*   Updated: 2026/05/03 14:00:18 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	char	*snew;
	int		slen;

	i = 0;
	slen = ft_strlen(s);
	snew = malloc(ft_strlen(s) + 1);
	if (!snew)
		return (0);
	snew[slen] = '\0';
	while (s[i])
	{
		snew[i] = f(i, s[i]);
		i++;
	}
	return (snew);
}
