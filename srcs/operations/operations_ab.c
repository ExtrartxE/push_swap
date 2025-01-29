/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_ab.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 21:47:05 by paboute           #+#    #+#             */
/*   Updated: 2025/01/29 11:06:53 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ss(t_stack_node **a, t_stack_node **b, bool print)
{
	sa(a, false);
	sb(b, false);
	if (!print)
		write(1, "ss\n", 3);
}

void	rr(t_stack_node **a, t_stack_node **b, bool print)
{
	ra(a, false);
	rb(b, false);
	if (!print)
		write(1, "rr\n", 3);
}

void	rrr(t_stack_node **a, t_stack_node **b, bool print)
{
	rra(a, false);
	rrb(b, false);
	if (!print)
		write(1, "rrr\n", 4);
}
