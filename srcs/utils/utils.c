/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 15:12:01 by paboute           #+#    #+#             */
/*   Updated: 2025/03/02 20:01:49 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*check_valid_number(char *result, char *number)
{
	int	i;
	int	found_digit;

	i = 0;
	found_digit = 0;
	while (number[i])
	{
		if (number[i] >= '0' && number[i] <= '9')
			found_digit = 1;
		i++;
	}
	if (!found_digit)
	{
		free(result);
		ft_error();
	}
	return (number);
}

char	*join_and_check(char *result, char *arg)
{
	char	*tmp;

	tmp = result;
	result = ft_strjoin(result, check_valid_number(result, arg));
	if (!result)
	{
		free(tmp);
		ft_error();
	}
	free(tmp);
	tmp = result;
	result = ft_strjoin(result, " ");
	if (!result)
	{
		free(tmp);
		ft_error();
	}
	free(tmp);
	return (result);
}

char	*convert_args(char **args)
{
	char		*result;
	static int	i = 0;

	result = ft_strdup("");
	if (!result)
		ft_error();
	while (args[++i])
		result = join_and_check(result, args[i]);
	return (result);
}

void	free_args(char **args)
{
	int	i;

	i = 0;
	if (!args || !*args)
		return ;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}

void	ft_error(void)
{
	ft_putstr_fd("Error\n", 2);
	exit(EXIT_FAILURE);
}
