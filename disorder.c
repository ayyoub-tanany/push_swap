/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:30:57 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/15 15:40:54 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	disorder(t_stack *a, t_parse *parse)
{
	int		mistake;
	int		step;
	t_stack	*tmp;

	if (a->next == NULL)
	{
		parse->disorder = 0;
		return ;
	}
	step = 0;
	mistake = 0;
	while (a)
	{
		tmp = a->next;
		while (tmp)
		{
			if (a->n > tmp->n)
				mistake++;
			step++;
			tmp = tmp->next;
		}
		a = a->next;
	}
	parse->disorder = (float) mistake / step;
}
