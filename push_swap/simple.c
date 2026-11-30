/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/11/30 19:22:58 by moait-mo         ###   ########.fr       */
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
	t_stack	*temp;

	j = 0;
	i = 0;
	size = ft_stacksize(a);
	while (i < size)
	{
		temp = b;
		if (b == NULL)
		{
			pb(&a,&b);
			continue;
		}
		while (temp != NULL && a->content < temp->content)
		{
			rb(&b);
			temp = temp->next;
			j++;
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
