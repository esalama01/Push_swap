/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elsalama <elsalama@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:19:52 by elsalama          #+#    #+#             */
/*   Updated: 2026/12/05 14:45:33 by elsalama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node	*create_node(int value)
{
	t_node	*new_node;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (NULL);
	new_node->data = value;
	new_node->next = NULL;
	new_node->previous = NULL;
	return (new_node);
}

t_stack	*create_stack()
{
	t_stack	*new_stack;

	new_stack = malloc(sizeof(t_stack));
	if (!new_stack)
		return (NULL);
	new_stack->head = NULL;
	new_stack->size = 0;
	return (new_stack);
}

t_stack	*push(t_node *node, t_stack *stack)
{
	t_node	*n_node;

	n_node = stack->head;
	node->next = n_node;
	n_node->previous = node;
	stack->head = node;
	stack->size += 1;
	return (stack);
}
