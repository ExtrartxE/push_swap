/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 15:05:46 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:56:13 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_swap **stack)
{
	t_swap	*tmp_a;
	t_swap	*tmp_b;
	t_swap	*tmp_c;

	if (!stack || !(*stack)->next)
		return ;
	tmp_a = *stack;
	tmp_b = (*stack)->next;
	tmp_c = (*stack)->next->next;
	*stack = tmp_b;
	tmp_b->next = tmp_a;
	tmp_b->prev = NULL;
	tmp_a->next = tmp_c;
	tmp_a->prev = tmp_b;
	if (tmp_c)
		tmp_c->prev = tmp_a;
}

void	push(t_swap **stack_a, t_swap **stack_b)
{
	t_swap	*tmp_stack;

	if (!stack_a || !stack_b || !*stack_a)
		return ;
	tmp_stack = *stack_a;
	*stack_a = (*stack_a)->next;
	tmp_stack->next = NULL;
	tmp_stack->prev = NULL;
	push_front(stack_b, tmp_stack);
}

void	rotate(t_swap **stack)
{
	t_swap	*tmp_stack;

	if (!stack || !(*stack) || !(*stack)->next)
		return ;
	tmp_stack = *stack;
	*stack = (*stack)->next;
	tmp_stack->next = NULL;
	tmp_stack->prev = NULL;
	add_stack_end(stack, tmp_stack);
}

void	reverse_rotate(t_swap **stack)
{
	t_swap	*last_list;
	t_swap	*last_prev;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last_list = get_last_list(*stack);
	last_prev = last_list->prev;
	last_prev->next = NULL;
	last_list->prev = NULL;
	push_front(stack, last_list);
}

void	reverse_rr(t_swap **stack_a, t_swap **stack_b)
{
	if (stack_a && *stack_a && (*stack_a)->next)
		reverse_rotate(stack_a);
	if (stack_b && *stack_b && (*stack_b)->next)
		reverse_rotate(stack_b);
	write(1, "rrr\n", 4);
}
