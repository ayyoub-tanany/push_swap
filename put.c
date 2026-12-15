/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:26:17 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/10 22:40:45 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putchar(char c)
{
	int	n;

	n = write(2, &c, 1);
	return (n);
}

int	ft_putstr(char *str)
{
	int	count;
	int	i;
	int	ret;

	i = 0;
	count = 0;
	if (!str)
		str = "(null)";
	while (str[i])
	{
		ret = ft_putchar(str[i]);
		if (ret < 0)
			return (-1);
		count += ret;
		i++;
	}
	return (count);
}

int	ft_putnbr(int n)
{
	char	*new;
	int		len;

	new = ft_itoa(n);
	len = ft_putstr(new);
	free (new);
	return (len);
}

int	put_float(float n)
{
	int	dicimal;
	int	n_dicimal;
	int	count;
	int	ret;

	dicimal = (int)n;
	n_dicimal = (int)(((n - dicimal) + 0.005) * 100);
	count = 0;
	count = ft_putnbr(dicimal);
	if (count < 0)
		return (-1);
	if (ft_putchar('.') < 0)
		return (-1);
	count++;
	if (n_dicimal < 10)
	{
		if (ft_putchar('0') < 0)
			return (-1);
		count++;
	}
	ret = ft_putnbr(n_dicimal);
	if (ret < 0)
		return (-1);
	count += ret;
	return (count);
}
