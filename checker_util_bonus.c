/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_util_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:05:44 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/07 11:47:53 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	do_ope(char *buffer, t_sstack **a, t_sstack **b)
{
	if (!ft_strcmp(buffer, "sa\n"))
		sa(a);
	else if (!ft_strcmp(buffer, "sb\n"))
		sb(b);
	else if (!ft_strcmp(buffer, "ss\n"))
		ss(a, b);
	else if (!ft_strcmp(buffer, "pa\n"))
		pa(a, b);
	else if (!ft_strcmp(buffer, "pb\n"))
		pb(a, b);
	else if (!ft_strcmp(buffer, "ra\n"))
		ra(a);
	else if (!ft_strcmp(buffer, "rb\n"))
		rb(b);
	else if (!ft_strcmp(buffer, "rr\n"))
		rr(a, b);
	else if (!ft_strcmp(buffer, "rra\n"))
		rra(a);
	else if (!ft_strcmp(buffer, "rrb\n"))
		rrb(b);
	else if (!ft_strcmp(buffer, "rrr\n"))
		rrr(a, b);
	else
		return (0);
	return (1);
}

int	free_all(t_sstack **a, t_sstack **b)
{
	lst_clear(a);
	lst_clear(b);
	return (0);
}

int	free_buffer(t_sstack **a, t_sstack **b, char *buffer)
{
	free(buffer);
	free_all(a, b);
	return (0);
}

int	free_bu_ope(t_sstack **a, t_sstack **b, char *buffer, char *ope)
{
	free(ope);
	free(buffer);
	free_all(a, b);
	return (0);
}
