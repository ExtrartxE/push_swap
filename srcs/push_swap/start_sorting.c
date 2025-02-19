/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_sorting.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 15:46:02 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:54:39 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_min_to_top(t_swap **stack_a)
{
	t_swap	*min_index_target;

	if (!stack_a || !*stack_a)
		return ;
	min_index_target = get_min_target(*stack_a);
	while (*stack_a != min_index_target)
	{
		if (min_index_target->above_median)
			ra(stack_a);
		else
			rra(stack_a);
	}
}

void	start_pushing(t_swap *cheap_node, t_swap **stack_a, t_swap **stack_b)
{
	if (!cheap_node || !stack_a || !*stack_a || !stack_b || !*stack_b)
		return ;
	while (*stack_b && *stack_a
		&& (*stack_b != cheap_node && *stack_a != cheap_node->target)
		&& (cheap_node->above_median && cheap_node->target->above_median))
		rr(stack_a, stack_b);
	while (*stack_b && *stack_a
		&& (*stack_b != cheap_node && *stack_a != cheap_node->target)
		&& (!cheap_node->above_median && !cheap_node->target->above_median))
		reverse_rr(stack_a, stack_b);
	while (*stack_b && (*stack_b != cheap_node))
	{
		if (cheap_node->above_median)
			rb(stack_b);
		else
			rrb(stack_b);
	}
	while (*stack_a && (*stack_a != cheap_node->target))
	{
		if (cheap_node->target->above_median)
			ra(stack_a);
		else
			rra(stack_a);
	}
	pa(stack_a, stack_b);
}

void	sort_b_to_a(t_swap **stack_a, t_swap **stack_b)
{
	set_index(*stack_a);
	set_index(*stack_b);
	set_targets_b_in_a(stack_a, stack_b, 0);
	start_pushing(set_cost_b_to_a(stack_b, stack_len(*stack_a),
			stack_len(*stack_b)), stack_a, stack_b);
}

void	sort_more_three_stack(t_swap **stack_a, t_swap **stack_b)
{
	int	median;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	median = get_median(*stack_a);
	while (stack_len(*stack_a) > 3 && !is_sorted(stack_a))
	{
		if ((*stack_a)->index_value > median)
		{
			pb(stack_a, stack_b);
			rb(stack_b);
		}
		else
			pb(stack_a, stack_b);
	}
	if (stack_len(*stack_a) == 3 && !is_sorted(stack_a))
		sort_three(stack_a);
	while (*stack_b)
		sort_b_to_a(stack_a, stack_b);
	set_index(*stack_a);
	move_min_to_top(stack_a);
}

void	start_sorting(t_swap **stack_a, t_swap **stack_b)
{
	int	stack_size;

	if (!stack_a || !*stack_a)
		return ;
	if (is_sorted(stack_a))
	{
		free_list(*stack_a);
		return ;
	}
	stack_size = stack_len(*stack_a);
	if (stack_size == 2)
		sort_two(stack_a);
	else if (stack_size == 3)
		sort_three(stack_a);
	else
		sort_more_three_stack(stack_a, stack_b);
	free_list(*stack_a);
}
