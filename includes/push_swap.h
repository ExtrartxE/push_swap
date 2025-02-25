/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 15:47:44 by paboute           #+#    #+#             */
/*   Updated: 2025/02/25 21:42:54 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <string.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_swap
{
	int				value;
	int				index;
	int				index_value;
	struct s_swap	*next;
	struct s_swap	*prev;
	struct s_swap	*target;
	int				push_cost;
	int				above_median;
}	t_swap;

//split.c
char	**ft_split(const char *s, char c);

//utils_split.c
int		ft_atoi(const char *str);

// indexing.c
void	set_index(t_swap *stack);
void	set_index_value(t_swap *stack);

//ist_utils.c
int		get_min_index(t_swap *stack);
int		is_sorted(t_swap **stack);
t_swap	*get_last_list(t_swap *list);
void	free_list(t_swap *stack);
int		stack_len(t_swap *stack);

//utils.c
void	free_args(char **args);
void	ft_error(void);
size_t	ft_strlen(const char *s);

//utils_2.c
int		next_min_value(t_swap *stack, int min_value);
int		get_min_index_value(t_swap *stack);
int		get_max_index_value(t_swap *stack);

// lists.c
t_swap	*new_list(int value);
void	push_front(t_swap **stack, t_swap *new_node);
void	add_stack_end(t_swap **stack, t_swap *new_node);
int		get_min_value(t_swap *stack);
int		get_max_value(t_swap *stack);

// operations_2.c
void	ra(t_swap **stack_a);
void	rb(t_swap **stack_b);
void	rr(t_swap **stack_a, t_swap **stack_b);
void	rra(t_swap **stack_a);
void	rrb(t_swap **stack_b);

// operations,c
void	sa(t_swap **stack_a);
void	sb(t_swap **stack_b);
void	ss(t_swap **stack_a, t_swap **stack_b);
void	pa(t_swap **stack_a, t_swap **stack_b);
void	pb(t_swap **stack_a, t_swap **stack_b);
void	prepare_stack(t_swap **stack_a, char **args);

// parsing_args.c
char	**check_args(char **args);

// start_sorting.c
void	start_sorting(t_swap **stack_a, t_swap **stack_b);
void	sort_more_three_stack(t_swap **stack_a, t_swap **stack_b);

// stack.c
void	swap(t_swap **stack);
void	push(t_swap **stack_a, t_swap **stack_b);
void	rotate(t_swap **stack);
void	reverse_rotate(t_swap **stack);
void	reverse_rr(t_swap **stack_a, t_swap **stack_b);

// utils.c
int		next_min_value(t_swap *stack, int min_value);
void	free_args(char **args);
void	ft_error(void);
char	*convert_args(char **args);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strdup(const char *src);
void	ft_putstr_fd(char *s, int fd);

// targets.c
t_swap	*get_min_target(t_swap *stack);
t_swap	*get_max_target(t_swap *stack);
int		get_median(t_swap *stack);
void	set_targets_b_in_a(t_swap **stack_a, t_swap **stack_b,
			int found_target);

// cost.c
t_swap	*set_cost_b_to_a(t_swap **stack_b, int stack_a_size, int stack_b_size);

//sort_2_and_3.c
void	sort_two(t_swap **stack);
void	sort_three(t_swap **stack);

#endif