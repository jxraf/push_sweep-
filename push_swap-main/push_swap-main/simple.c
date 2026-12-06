/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/06 13:34:54 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	simple_insertion(t_stack **a, t_stack **b)
{
	int	j;
	int	sizeb;

	while (*a)
	{
		sizeb = (int)ft_stacksize(*b);
		j = 0;
		if (*b == NULL)
		{
			pb(b, a);
			continue ;
		}
		while (j < sizeb && (*a)->content < (*b)->content)
		{
			rb(b);
			j++;
		}
		pb(b, a);
		while (j > 0)
		{
			rrb(b);
			j--;
		}
	}
	while (*b)
		pa(a, b);
}