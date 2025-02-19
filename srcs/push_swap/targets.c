/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   targets.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 00:33:22 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:54:43 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_median(t_swap *stack)
{
	int	min_index_value;
	int	max_index_value;

	if (!stack)
		return (0);
	min_index_value = get_min_index_value(stack);
	max_index_value = get_max_index_value(stack);
	return ((min_index_value + max_index_value) / 2);
}

t_swap	*get_min_target(t_swap *stack)
{
	t_swap	*tmp_stack;
	t_swap	*target;

	if (!stack)
		return (0);
	tmp_stack = stack;
	target = tmp_stack;
	while (tmp_stack)
	{
		if (tmp_stack->index_value < target->index_value)
			target = tmp_stack;
		tmp_stack = tmp_stack->next;
	}
	return (target);
}

t_swap	*get_max_target(t_swap *stack)
{
	t_swap	*tmp_stack;
	t_swap	*target;

	if (!stack)
		return (0);
	tmp_stack = stack;
	target = tmp_stack;
	while (tmp_stack)
	{
		if (tmp_stack->index_value > target->index_value)
			target = tmp_stack;
		tmp_stack = tmp_stack->next;
	}
	return (target);
}

void	set_targets_b_in_a(t_swap **stack_a, t_swap **stack_b, int found_target)
{
	t_swap	*tmp_a;
	t_swap	*tmp_b;
	t_swap	*target;

	tmp_b = *stack_b;
	while (tmp_b)
	{
		(1 == 1) && (found_target = 0, tmp_a = *stack_a);
		target = get_max_target(*stack_a);
		while (tmp_a)
		{
			if (tmp_a->index_value > tmp_b->index_value
				&& tmp_a->index_value <= target->index_value)
			{
				target = tmp_a;
				found_target = 1;
			}
			tmp_a = tmp_a->next;
		}
		if (!found_target)
			tmp_b->target = get_min_target(*stack_a);
		else
			tmp_b->target = target;
		tmp_b = tmp_b->next;
	}
}
