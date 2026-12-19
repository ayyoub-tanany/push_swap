/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotat.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:38 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/16 18:32:49 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	call_r(t_stack **head)
{
	t_stack	*save_first;
	t_stack	*save_last;

	if (!head || !*head || !(*head)->next)
		return ;
	save_first = *head;
	save_last = lst_last(*head);
	*head = save_first ->next;
	save_last -> next = save_first;
	save_first -> next = NULL;
}

void	ra(t_stack **a, t_ope *ope)
{
	call_r(a);
	ope->ra++;
	write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_ope *ope)
{
	call_r(b);
	ope->rb++;
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_ope *ope)
{
	call_r(a);
	call_r(b);
	ope->rr++;
	write(1, "rr\n", 3);
}
