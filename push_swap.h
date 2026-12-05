/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elsalama <elsalama@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:02:15 by elsalama          #+#    #+#             */
/*   Updated: 2026/12/05 14:24:38 by elsalama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_node
{
	int	data;
	struct s_node	*next;
	struct s_node	*previous;
}t_node;


typedef	struct s_stack
{
	t_node	*head;
	int	size;
}t_stack;

#endif