/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 14:52:48 by olnovyts          #+#    #+#             */
/*   Updated: 2026/04/27 09:52:12 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

static int	get_len(long nb)
{
	int	len;

	len = 1;
	if (nb < 0)
	{
		len++;
		nb = -nb;
	}
	while (nb / 10)
	{
		len++;
		nb /= 10;
	}
	return (len);
}

static void	fill_str(char *res, long nb, int sz)
{
	if (nb == 0)
		res[0] = '0';
	if (nb < 0)
	{
		res[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		res[--sz] = nb % 10 + '0';
		nb /= 10;
	}
}

char	*ft_itoa(int n)
{
	char	*res;
	int		sz;

	sz = get_len((long)n);
	res = malloc(sz + 1);
	if (!res)
		return (NULL);
	res[sz] = '\0';
	fill_str(res, (long)n, sz);
	return (res);
}
