/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 16:09:33 by paboute           #+#    #+#             */
/*   Updated: 2025/02/19 13:53:42 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	main(int argc, char **args)
{
	t_swap	*stack_a;
	t_swap	*stack_b;

	if (argc < 2)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	args = check_args(args);
	prepare_stack(&stack_a, args);
	start_sorting(&stack_a, &stack_b);
	return (0);
}
