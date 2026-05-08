/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 13:51:20 by olnovyts          #+#    #+#             */
/*   Updated: 2026/05/01 15:57:02 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	j;

	if (*little == '\0')
		return ((char *)big);
	if (*big == '\0')
		return (NULL);
	while (len > 0)
	{
		j = 0;
		while (little[j] && j < len && big[j] == little[j])
			j++;
		if (!little[j])
			return ((char *)big);
		len--;
		big++;
	}
	return (0);
}
/*
int main()
{
	char *a = "fdsf";
	char *b = "fd";
	printf("%p %p",strnstr(a, b, -1), ft_strnstr(a, b, -1));
}*/
