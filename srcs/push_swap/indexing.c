/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 16:38:27 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:54:19 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	next_min_value(t_swap *stack, int min_value)
{
	t_swap	*tmp_stack;
	int		next_min_value;

	tmp_stack = stack;
	next_min_value = INT_MAX;
	while (tmp_stack)
	{
		if (tmp_stack->value > min_value && tmp_stack->value < next_min_value)
			next_min_value = tmp_stack->value;
		tmp_stack = tmp_stack->next;
	}
	return (next_min_value);
}

int	get_min_index_value(t_swap *stack)
{
	t_swap	*tmp_stack;
	int		min_index_value;

	tmp_stack = stack;
	min_index_value = INT_MAX;
	while (tmp_stack)
	{
		if (tmp_stack->index_value < min_index_value)
			min_index_value = tmp_stack->index_value;
		tmp_stack = tmp_stack->next;
	}
	return (min_index_value);
}

int	get_max_index_value(t_swap *stack)
{
	t_swap	*tmp_stack;
	int		max_index_value;

	tmp_stack = stack;
	max_index_value = 0;
	while (tmp_stack)
	{
		if (tmp_stack->index_value > max_index_value)
			max_index_value = tmp_stack->index_value;
		tmp_stack = tmp_stack->next;
	}
	return (max_index_value);
}

void	set_index(t_swap *stack)
{
	t_swap	*tmp_stack;
	int		stack_size;
	int		median;
	int		i;

	if (!stack)
		return ;
	i = 0;
	tmp_stack = stack;
	stack_size = stack_len(stack);
	median = stack_size / 2;
	while (tmp_stack)
	{
		tmp_stack->index = i;
		if (i <= median)
			tmp_stack->above_median = 1;
		else
			tmp_stack->above_median = 0;
		i++;
		tmp_stack = tmp_stack->next;
	}
}

void	set_index_value(t_swap *stack)
{
	t_swap	*tmp_stack;
	int		i;
	int		min_value;

	tmp_stack = stack;
	min_value = get_min_value(stack);
	i = 0;
	while (tmp_stack)
	{
		if (tmp_stack->value == min_value && tmp_stack->index_value == -1)
		{
			tmp_stack->index_value = i;
			i++;
			min_value = next_min_value(stack, min_value);
			tmp_stack = stack;
		}
		else
			tmp_stack = tmp_stack->next;
	}
}
