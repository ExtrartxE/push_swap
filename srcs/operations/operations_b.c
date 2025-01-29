/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_b.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 21:47:10 by paboute           #+#    #+#             */
/*   Updated: 2025/01/29 11:08:09 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	sb(t_stack_node **b, bool print)
{
	t_stack_node	*first;
	t_stack_node	*second;
	int				tmp;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	second = (*b)->next;
	tmp = first->nbr;
	first->nbr = second->nbr;
	second->nbr = tmp;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->prev = NULL;
	*b = second;
	if (!print)
		write(1, "sb\n", 3);
}

void	pb(t_stack_node **b, t_stack_node **a, bool print)
{
	t_stack_node	*temp;

	if (!a || !*a)
		return ;
	temp = *a;
	*a = (*a)->next;
	if (*a)
		(*a)->prev = NULL;
	temp->next = *b;
	if (*b)
		(*b)->prev = temp;
	*b = temp;
	if (!print)
		write(1, "pb\n", 3);
}

void	rb(t_stack_node **b, bool print)
{
	t_stack_node	*temp;
	t_stack_node	*last;

	if (!b || !*b || !(*b)->next)
		return ;
	temp = *b;
	*b = (*b)->next;
	temp->next = NULL;
	if (*b)
		(*b)->prev = temp;
	last = *b;
	while (last && last->next)
		last = last->next;
	if (last)
		last->next = temp;
	temp->prev = last;
	if (!print)
		write(1, "rb\n", 3);
}

void	rrb(t_stack_node **b, bool print)
{
	t_stack_node	*prev;
	t_stack_node	*last;

	if (!b || !*b || !(*b)->next)
		return ;
	prev = NULL;
	last = *b;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = *b;
	(*b)->prev = last;
	*b = last;
	last->prev = NULL;
	if (!print)
		write(1, "rrb\n", 4);
}
