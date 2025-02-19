/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/19 13:54:48 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:56:02 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_min_index(t_swap *stack)
{
	int		min_index;
	t_swap	*tmp_list;

	if (!stack)
		return (0);
	tmp_list = stack;
	min_index = tmp_list->index;
	while (tmp_list)
	{
		if (tmp_list->index < min_index)
			min_index = tmp_list->index;
		tmp_list = tmp_list->next;
	}
	return (min_index);
}

int	is_sorted(t_swap **stack)
{
	t_swap	*tmp_list;

	if (!stack || !*stack)
		return (0);
	tmp_list = *stack;
	while (tmp_list->next)
	{
		if (tmp_list->index_value > tmp_list->next->index_value)
			return (0);
		tmp_list = tmp_list->next;
	}
	return (1);
}

t_swap	*get_last_list(t_swap *list)
{
	t_swap	*tmp_list;

	if (!list)
		return (NULL);
	tmp_list = list;
	while (tmp_list->next)
		tmp_list = tmp_list->next;
	return (tmp_list);
}

void	free_list(t_swap *stack)
{
	t_swap	*tmp;
	t_swap	*head;

	if (!stack)
		return ;
	head = stack;
	while (stack)
	{
		tmp = stack->next;
		free(stack);
		stack = tmp;
		if (stack == head)
			break ;
	}
}

int	stack_len(t_swap *stack)
{
	int		i;
	t_swap	*tmp_stack;

	if (!stack)
		return (0);
	i = 0;
	tmp_stack = stack;
	while (tmp_stack)
	{
		i++;
		if (tmp_stack->next == stack)
			break ;
		tmp_stack = tmp_stack->next;
	}
	return (i);
}
