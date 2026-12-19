/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_util_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:05:44 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/18 18:54:01 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	free_ope(t_sstack **a, t_sstack **b, char *ope)
{
	free(ope);
	free_all(a, b);
	return (0);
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
