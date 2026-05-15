/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_helpers_one.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olnovyts <olnovyts@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-05-08 14:21:24 by olnovyts          #+#    #+#             */
/*   Updated: 2026-05-08 14:21:24 by olnovyts         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdarg.h>
#include <unistd.h>

int	print_nbrbase(unsigned long nb, char *base);

int	print_hex(va_list *list)
{
	unsigned int	nb;

	if (!list)
		return (-1);
	nb = va_arg(*list, unsigned int);
	return (print_nbrbase(nb, "0123456789abcdef"));
}

int	print_big_hex(va_list *list)
{
	unsigned int	nb;

	if (!list)
		return (-1);
	nb = va_arg(*list, unsigned int);
	return (print_nbrbase(nb, "0123456789ABCDEF"));
}

int	print_pointer(va_list *list)
{
	unsigned long	addr;
	int				ret;
	int				count;

	if (!list)
		return (-1);
	addr = (unsigned long)va_arg(*list, void *);
	if (addr == 0)
		return (write(1, "(nil)", 5));
	count = 0;
	ret = write(1, "0x", 2);
	if (ret == -1)
		return (-1);
	count += ret;
	ret = print_nbrbase(addr, "0123456789abcdef");
	if (ret == -1)
		return (-1);
	return (count + ret);
}

int	print_nbr(va_list *list)
{
	long	nb;
	int		ret;
	int		count;

	if (!list)
		return (-1);
	nb = va_arg(*list, int);
	count = 0;
	if (nb < 0)
	{
		ret = write(1, "-", 1);
		if (ret == -1)
			return (-1);
		count += ret;
		nb = -nb;
	}
	ret = print_nbrbase(nb, "0123456789");
	if (ret == -1)
		return (-1);
	return (count + ret);
}

int	print_unsigned_nbr(va_list *list)
{
	unsigned int	nb;
	int				ret;
	int				count;

	if (!list)
		return (-1);
	nb = va_arg(*list, unsigned int);
	count = 0;
	ret = print_nbrbase(nb, "0123456789");
	if (ret == -1)
		return (-1);
	return (count + ret);
}
