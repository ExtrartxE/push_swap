/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_a.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 21:54:48 by paboute           #+#    #+#             */
/*   Updated: 2025/01/29 11:06:26 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	sa(t_stack_node **a, bool print)
{
	t_stack_node	*first;
	t_stack_node	*second;
	int				tmp;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	second = (*a)->next;
	tmp = first->nbr;
	first->nbr = second->nbr;
	second->nbr = tmp;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->prev = NULL;
	*a = second;
	if (!print)
		write(1, "sa\n", 3);
}

void	pa(t_stack_node **a, t_stack_node **b, bool print)
{
	t_stack_node	*temp;

	if (!b || !*b)
		return ;
	temp = *b;
	*b = (*b)->next;
	if (*b)
		(*b)->prev = NULL;
	temp->next = *a;
	if (*a)
		(*a)->prev = temp;
	*a = temp;
	if (!print)
		write(1, "pa\n", 3);
}

void	ra(t_stack_node **a, bool print)
{
	t_stack_node	*temp;
	t_stack_node	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	temp = *a;
	*a = (*a)->next;
	temp->next = NULL;
	if (*a)
		(*a)->prev = temp;
	last = *a;
	while (last && last->next)
		last = last->next;
	if (last)
		last->next = temp;
	temp->prev = last;
	if (!print)
		write(1, "ra\n", 3);
}

void	rra(t_stack_node **a, bool print)
{
	t_stack_node	*prev;
	t_stack_node	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	prev = NULL;
	last = *a;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = *a;
	(*a)->prev = last;
	*a = last;
	last->prev = NULL;
	if (!print)
		write(1, "rra\n", 4);
}
