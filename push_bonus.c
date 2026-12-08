/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:20:49 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/05 18:39:15 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	pa(t_sstack **a, t_sstack **b)
{
	t_sstack	*save_first;

	if (!a || !b || !*b)
		return ;
	save_first = *b;
	*b = save_first -> next;
	save_first -> next = *a;
	*a = save_first;
}

void	pb(t_sstack **a, t_sstack **b)
{
	t_sstack	*save_first;

	if (!b || !a || !*a)
		return ;
	save_first = *a;
	*a = save_first -> next;
	save_first -> next = *b;
	*b = save_first;
}
