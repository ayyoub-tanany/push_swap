/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotat.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:17:55 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/16 18:33:03 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	call_rr(t_stack **head)
{
	t_stack	*save_first;
	t_stack	*save_last;
	t_stack	*save_bef_last;
	t_stack	*lst;

	if (!head || !*head || !(*head)->next)
		return ;
	save_first = *head;
	lst = *head;
	while (lst ->next -> next)
		lst = lst -> next;
	save_bef_last = lst;
	save_last = lst_last(*head);
	save_last ->next = save_first;
	save_bef_last ->next = NULL;
	*head = save_last;
}

void	rra(t_stack **a, t_ope *ope)
{
	call_rr(a);
	ope->rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_ope *ope)
{
	call_rr(b);
	ope->rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_ope *ope)
{
	call_rr(a);
	call_rr(b);
	ope->rrr++;
	write(1, "rrr\n", 4);
}
