/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 18:38:07 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:54:24 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_swap	*new_list(int value)
{
	t_swap	*new_list;

	new_list = (t_swap *)malloc(sizeof(t_swap));
	if (!new_list)
		return (NULL);
	new_list->value = value;
	new_list->next = NULL;
	new_list->prev = NULL;
	return (new_list);
}

void	push_front(t_swap **stack, t_swap *new_node)
{
	if (stack && new_node)
	{
		if (*stack)
		{
			new_node->next = *stack;
			new_node->prev = NULL;
			(*stack)->prev = new_node;
		}
		*stack = new_node;
	}
}

void	add_stack_end(t_swap **stack, t_swap *new_node)
{
	t_swap	*last_list;

	if (stack)
	{
		if (*stack)
		{
			last_list = get_last_list(*stack);
			last_list->next = new_node;
			new_node->prev = last_list;
			new_node->next = NULL;
		}
		else
			*stack = new_node;
	}
}

int	get_min_value(t_swap *stack)
{
	t_swap	*tmp_stack;
	int		min_value;

	if (!stack)
		return (0);
	tmp_stack = stack;
	min_value = tmp_stack->value;
	while (tmp_stack)
	{
		if (tmp_stack->value < min_value)
			min_value = tmp_stack->value;
		tmp_stack = tmp_stack->next;
	}
	return (min_value);
}

int	get_max_value(t_swap *stack)
{
	t_swap	*tmp_stack;
	int		max_value;

	if (!stack)
		return (0);
	tmp_stack = stack;
	max_value = tmp_stack->value;
	while (tmp_stack)
	{
		if (tmp_stack->value > max_value)
			max_value = tmp_stack->value;
		tmp_stack = tmp_stack->next;
	}
	return (max_value);
}
