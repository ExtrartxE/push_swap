/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_two_and_three.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 17:16:03 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:54:35 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"	

void	sort_two(t_swap **stack)
{
	if (!stack || !*stack)
		return ;
	if ((*stack)->value > (*stack)->next->value)
		sa(stack);
}

void	sort_three(t_swap **stack)
{
	int	n1;
	int	n2;
	int	n3;

	if (!stack || !(*stack))
		return ;
	n1 = (*stack)->value;
	n2 = (*stack)->next->value;
	n3 = (*stack)->next->next->value;
	if (n1 > n2 && n2 < n3 && n1 < n3)
		sa(stack);
	else if (n1 > n2 && n2 > n3)
	{
		sa(stack);
		rra(stack);
	}
	else if (n1 > n2 && n2 < n3 && n1 > n3)
		ra(stack);
	else if (n1 < n2 && n2 > n3 && n1 < n3)
	{
		sa(stack);
		ra(stack);
	}
	else if (n1 < n2 && n2 > n3 && n1 > n3)
		rra(stack);
}
