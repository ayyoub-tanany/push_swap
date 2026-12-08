/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indixing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:29:39 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/05 17:29:40 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	indixing(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*tmp1;

	tmp = a;
	while (tmp)
	{
		tmp->index = 0;
		tmp1 = a;
		while (tmp1)
		{
			if (tmp->n > tmp1->n)
				tmp->index++;
			tmp1 = tmp1 -> next;
		}
		tmp = tmp -> next;
	}
}
