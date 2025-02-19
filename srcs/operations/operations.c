/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 21:47:19 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:53:59 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_swap **stack_a)
{
	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	swap(stack_a);
	write(1, "sa\n", 3);
}

void	sb(t_swap **stack_b)
{
	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	swap(stack_b);
	write(1, "sb\n", 3);
}

void	ss(t_swap **stack_a, t_swap **stack_b)
{
	if (stack_a && *stack_a && (*stack_a)->next)
		swap(stack_a);
	if (stack_b && *stack_b && (*stack_b)->next)
		swap(stack_b);
	write(1, "ss\n", 3);
}

void	pa(t_swap **stack_a, t_swap **stack_b)
{
	if (!stack_b || !*stack_b || !stack_a)
		return ;
	push(stack_b, stack_a);
	write(1, "pa\n", 3);
}

void	pb(t_swap **stack_a, t_swap **stack_b)
{
	if (!stack_a || !*stack_a || !stack_b)
		return ;
	push(stack_a, stack_b);
	write(1, "pb\n", 3);
}
