/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 22:33:58 by paboute           #+#    #+#             */
/*   Updated: 2025/01/29 11:34:47 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>
# include <limits.h>
# include <string.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;

typedef struct s_stack_node
{
	int					nbr;
	int					index;
	int					push_cost;
	bool				above_median;
	bool				cheapest;
	struct s_stack_node	*target_node;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}	t_stack_node;

//a_to_b.c
void			current_index(t_stack_node *stack);
void			set_cheapest(t_stack_node *stack);
void			init_nodes_a(t_stack_node *a, t_stack_node *b);

//b_to_a.c
void			init_nodes_b(t_stack_node *a, t_stack_node *b);
void			move_b_to_a(t_stack_node **a, t_stack_node **b);

//errors.c
int				error_syntax(char *str_n);
int				error_duplicate(t_stack_node *a, int n);
void			free_stack(t_stack_node **stack);
void			free_errors(t_stack_node **a);

//sort_stacks.c
void			sort_stacks(t_stack_node **a, t_stack_node **b);

//sort_three.c
void			sort_three(t_stack_node **a);

//split.c
char			**split(char *s, char c);

//stack_init.c
void			init_stack_a(t_stack_node **a, char **argv);
void			prep_for_push(t_stack_node **s, t_stack_node *n, char c);
t_stack_node	*get_cheapest(t_stack_node *stack);

//stack_utils.c
int				stack_len(t_stack_node *stack);
t_stack_node	*find_last(t_stack_node *stack);
bool			stack_sorted(t_stack_node *stack);
t_stack_node	*find_min(t_stack_node *stack);
t_stack_node	*find_max(t_stack_node *stack);

//operations_a.c
void			sa(t_stack_node **a, bool print);
void			ra(t_stack_node **a, bool print);
void			rra(t_stack_node **a, bool print);
void			pa(t_stack_node **a, t_stack_node **b, bool print);

//operations_b.c
void			sb(t_stack_node **b, bool print);
void			rb(t_stack_node **b, bool print);
void			rrb(t_stack_node **b, bool print);
void			pb(t_stack_node **b, t_stack_node **a, bool print);

//operations_ab.c
void			ss(t_stack_node **a, t_stack_node **b, bool print);
void			rr(t_stack_node **a, t_stack_node **b, bool print);
void			rrr(t_stack_node **a, t_stack_node **b, bool print);

#endif