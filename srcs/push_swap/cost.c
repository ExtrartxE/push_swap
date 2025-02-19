/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 00:35:08 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:54:13 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_swap	*set_cost_b_to_a(t_swap **stack_b, int stack_a_size, int stack_b_size)
{
	t_swap	*tmp_b;
	t_swap	*cheapest_node;
	int		cheapest;

	tmp_b = *stack_b;
	cheapest = INT_MAX;
	while (tmp_b)
	{
		if (tmp_b->above_median)
			tmp_b->push_cost = tmp_b->index;
		else
			tmp_b->push_cost = stack_b_size - tmp_b->index;
		if (tmp_b->target->above_median)
			tmp_b->target->push_cost = tmp_b->target->index;
		else
			tmp_b->target->push_cost = stack_a_size - tmp_b->target->index;
		if (cheapest > tmp_b->push_cost + tmp_b->target->push_cost)
		{
			cheapest = tmp_b->push_cost + tmp_b->target->push_cost;
			cheapest_node = tmp_b;
		}
		tmp_b = tmp_b->next;
	}
	return (cheapest_node);
}
