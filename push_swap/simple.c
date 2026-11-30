/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/11/30 17:56:58 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static	void	indexing(t_stack *a)
{
	t_stack *tmp;
	t_stack	*n;

	tmp = a;
	while (a->next)
	{
		n = tmp->next;
		if (n != NULL && tmp->content > n->content)
			tmp->index++;
		tmp = tmp->next;
	}
}

void	simple_insertion(t_stack *a, t_stack *b)
{
	size_t	size;
	int	i;
	int	j;

	j = 0;
	i = 0;
	size = ft_stacksize(a);
	while (i < size)
	{
		if (b == NULL)
		{
			pb(&a,&b);
			continue;
		}
		while (a->content < b->content)
		{
			rb(&b);
			j ++;
		}
		pb(&a,&b);
		while (j > 0)
		{
			rrb(&b);
			j--;
		}
		i ++;
	}
}
