/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_helpers_two.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-05-08 14:21:18 by olnovyts          #+#    #+#             */
/*   Updated: 2026-05-08 14:21:18 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft/libft.h"
#include <stdarg.h>
#include <unistd.h>

int	print_char(va_list *list)
{
	char	c;
	int		ret;

	if (!list)
		return (-1);
	c = (char)va_arg(*list, int);
	ret = write(1, &c, 1);
	if (ret == -1)
		return (-1);
	return (ret);
}

int	print_str(va_list *list)
{
	char	*s;
	int		ret;

	if (!list)
		return (-1);
	s = va_arg(*list, char *);
	if (!s)
		s = "(null)";
	ret = write(1, s, ft_strlen(s));
	if (ret == -1)
		return (-1);
	return (ret);
}

int	print_nbrbase(unsigned long nb, char *base)
{
	int		base_len;
	int		ret;
	int		count;
	char	c;

	base_len = ft_strlen(base);
	count = 0;
	if (nb >= (unsigned long)base_len)
	{
		ret = print_nbrbase(nb / base_len, base);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	c = base[nb % base_len];
	ret = write(1, &c, 1);
	if (ret == -1)
		return (-1);
	return (count + ret);
}
