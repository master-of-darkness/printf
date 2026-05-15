/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-05-08 12:57:23 by olnovyts          #+#    #+#             */
/*   Updated: 2026/05/15 14:56:14 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft/libft.h"
#include <stdarg.h>
#include <unistd.h>

int	print_char(va_list *list);
int	print_str(va_list *list);
int	print_pointer(va_list *list);
int	print_nbr(va_list *list);
int	print_unsigned_nbr(va_list *list);
int	print_hex(va_list *list);
int	print_big_hex(va_list *list);

static int	mask_selector(char c, va_list *list)
{
	if (c == 'c')
		return (print_char(list));
	if (c == 's')
		return (print_str(list));
	if (c == 'p')
		return (print_pointer(list));
	if (c == 'd' || c == 'i')
		return (print_nbr(list));
	if (c == 'u')
		return (print_unsigned_nbr(list));
	if (c == 'x')
		return (print_hex(list));
	if (c == 'X')
		return (print_big_hex(list));
	if (c == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *s, ...)
{
	va_list	list;
	int		i;
	int		ret;

	va_start(list, s);
	i = 0;
	while (*s)
	{
		if (*s == '%' && *(s + 1))
		{
			ret = mask_selector(*(s + 1), &list);
			i += ret;
			s++;
		}
		else
		{
			ret = write(1, s, 1);
			i += ret;
		}
		if (ret == -1)
			return (-1);
		s++;
	}
	va_end(list);
	return (i);
}
